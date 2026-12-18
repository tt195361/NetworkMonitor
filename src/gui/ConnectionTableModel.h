#pragma once

#include "model/ConnectionTableManager.h"
#include <QAbstractTableModel>
#include <vector>

namespace tt195361::NetworkMonitor::gui
{

class ConnectionTableModel : public QAbstractTableModel
{
    Q_OBJECT

public:
    explicit ConnectionTableModel(QObject* parent = nullptr);

    void setTableRows(std::vector<model::ConnectionTableRow>& rows);

    [[nodiscard]] int rowCount(const QModelIndex& parent) const override;
    [[nodiscard]] int columnCount(const QModelIndex& parent) const override;

    [[nodiscard]] QVariant data(const QModelIndex& index, int role) const override;
    [[nodiscard]] QVariant
    headerData(int section, Qt::Orientation orientation, int role) const override;

    [[nodiscard]] int rowCount() const { return static_cast<int>(m_rows.size()); }

private:
    std::vector<model::ConnectionTableRow> m_rows = {};
};

} // namespace tt195361::NetworkMonitor::gui
