# Struct `ANDBillingItem`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ANDBilling.cpp` |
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

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`AND_BillingGetItem`](../types_funcdefs/AND_BillingGetItem.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | id | OS_BillingPurchaseID * | 8 |  |  |
| 0x8 | purchased | bool | 1 |  |  |
| 0x9 | hasEvent | bool | 1 |  |  |
| 0xc | eventType | OSBillingItemChangeType | 4 |  |  |
