# Struct `OS_BillingChangeInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OSBilling.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OS_BillingPurchaseID`](OS_BillingPurchaseID.md) |
| `struct_field` | [`OSBillingItemChangeType`](../types_enums/OSBillingItemChangeType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | id | OS_BillingPurchaseID * | 8 |  |  |
| 0x8 | changeType | OSBillingItemChangeType | 4 |  |  |
