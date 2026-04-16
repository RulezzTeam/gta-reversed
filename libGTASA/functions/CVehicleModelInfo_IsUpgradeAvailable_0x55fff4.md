# Function: `IsUpgradeAvailable`

> **Qualified Name:** `CVehicleModelInfo::IsUpgradeAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55fff4` |
| **Signature** | `bool IsUpgradeAvailable(CVehicleModelInfo * this, VehicleUpgradePosn upgrade)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x55fff4` .. `0x56000f` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1816
DWARF DIE: 81ad01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsUpgradeAvailable(CVehicleModelInfo * this, VehicleUpgradePosn upgrade)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55fff4
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: bool IsUpgradeAvailable(CVehicleModelInfo * this, VehicleUpgradePosn upgrade)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: VehicleUpgradePosn | VehicleUpgradePosn
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* VehicleModelInfo.cpp:1816
   DWARF DIE: 81ad01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsUpgradeAvailable(CVehicleModelInfo * this, VehicleUpgradePosn
   upgrade) */

bool __thiscall
CVehicleModelInfo::IsUpgradeAvailable(CVehicleModelInfo *this,VehicleUpgradePosn upgrade)

{
  return (bool)((byte)((uint)this->m_pStructure->m_upgrades[upgrade].parentCompId >> 0x1f) ^ 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55fff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55fff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55fff8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x560000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x560000` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4040, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x560000` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x560000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x560008` | **INT_XOR** | `(unique, 0x10000043, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 8 | `0x560008` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000043, 1)` | Type cast without changing bit representation |
| 9 | `0x56000c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x56000c` | **SUBPIECE** | `(unique, 0x10000000, 1)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x56000c` | **INT_RIGHT** | `(unique, 0x1000003b, 4)` | `(unique, 0x1000003f, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x56000c` | **CAST** | `(unique, 0x1000003f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| upgrade | (register, 0x4008, 4) | ? | — | 2 | 2 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| upgrade | VehicleUpgradePosn | 1 |
| this | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55fff4 | — |
| stmt_0 | StmtNode | load | 0x55fff4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55fff4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55fff8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x560000 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560000 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4040, 8), (const, 0xb4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560000 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x560000 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560008 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x560008 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (unique, 0x10000043, 1) | — | — |
| stmt_18 | StmtNode | return | 0x56000c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56000c | 10 |
| expr_21 | ExprNode | (unique, 0x10000000, 1) (unique, 0x1000003b, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56000c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x1000003f, 4), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56000c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55fff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55fff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x55fff8 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x560000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x560000 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4040, 8), (const, 0xb4, 8)) | (unique, 0x1000001b, 8) | (register, 0x4040, 8), (const, 0xb4, 8) | inferred |
| 5 | 0x560000 | (unique, 0x1000002b, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 6 | 0x560000 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x560008 | (unique, 0x10000043, 1) = int_xor((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 8 | 0x560008 | (register, 0x4000, 1) = cast((unique, 0x10000043, 1)) | (register, 0x4000, 1) | (unique, 0x10000043, 1) | inferred |
| 9 | 0x56000c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x56000c | (unique, 0x10000000, 1) = subpiece((unique, 0x1000003b, 4), (const, 0x0, 4)) | (unique, 0x10000000, 1) | (unique, 0x1000003b, 4), (const, 0x0, 4) | inferred |
| 11 | 0x56000c | (unique, 0x1000003b, 4) = int_right((unique, 0x1000003f, 4), (const, 0x1f, 4)) | (unique, 0x1000003b, 4) | (unique, 0x1000003f, 4), (const, 0x1f, 4) | inferred |
| 12 | 0x56000c | (unique, 0x1000003f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000003f, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55fff4\n0x56000c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55fff4 | 0x56000c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55fff4\n0x56000f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55fff4 | 0x56000f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | upgrade | VehicleUpgradePosn |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875a58` | — | — | INDIRECTION | No | Yes |
| `0x8c4768` | — | — | DATA | No | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
