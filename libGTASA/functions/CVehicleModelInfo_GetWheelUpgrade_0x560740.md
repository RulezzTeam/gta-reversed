# Function: `GetWheelUpgrade`

> **Qualified Name:** `CVehicleModelInfo::GetWheelUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560740` |
| **Signature** | `int32 GetWheelUpgrade(int32 wheelClass, int32 index)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x560740` .. `0x560757` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2546
DWARF DIE: 81b971
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560740
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: int32 GetWheelUpgrade(int32 wheelClass, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* VehicleModelInfo.cpp:2546
   DWARF DIE: 81b971
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CVehicleModelInfo::GetWheelUpgrade(int32 wheelClass,int32 index)

{
  return (int32)ms_upgradeWheels[wheelClass][index];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56074c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56074c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xc8da30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560750` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x560750` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x560750` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x560750` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x560750` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x560754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x560754` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 10 | 10 | 0 |
| wheelClass | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| wheelClass | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| wheelClass | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560740 | — |
| stmt_0 | StmtNode | assignment | 0x56074c | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56074c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xc8da30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560750 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x560750 | 3 |
| expr_7 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560750 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_10 | StmtNode | assignment | 0x560750 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x560750 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | return | 0x560754 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x560754 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x4c700, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56074c | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x56074c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xc8da30, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xc8da30, 8) | inferred |
| 2 | 0x560750 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x560750 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x560750 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 5 | 0x560750 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x560750 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 7 | 0x560754 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x560754 | (register, 0x4000, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4000, 4) | (unique, 0x4c700, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560740\n0x560754"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560740 | 0x560754 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560740\n0x560757"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560740 | 0x560757 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | wheelClass | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWheelUpgrade["GetWheelUpgrade"]
    GetWheelUpgrade_caller["GetWheelUpgrade"]
    GetWheelUpgrade_caller --> GetWheelUpgrade
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWheelUpgrade` | `CVehicleModelInfo` | `0x31da50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fdd8` | — | — | DATA | No | Yes |
| `0x31da5c` | CVehicleModelInfo::GetWheelUpgrade | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875ac8` | — | — | INDIRECTION | No | Yes |
| `0x8c48f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CVehicleModelInfo::GetWheelUpgrade | CVehicleModelInfo | DATA | Yes | Yes |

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
