# Function: `GetNumRemaps`

> **Qualified Name:** `CVehicleModelInfo::GetNumRemaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5606a8` |
| **Signature** | `int32 GetNumRemaps(CVehicleModelInfo * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5606a8` .. `0x5606cf` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2496
DWARF DIE: 81b870
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNumRemaps(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5606a8
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: int32 GetNumRemaps(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: char * * | char
 */

/* VehicleModelInfo.cpp:2496
   DWARF DIE: 81b870
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNumRemaps(CVehicleModelInfo * this) */

int32 __thiscall CVehicleModelInfo::GetNumRemaps(CVehicleModelInfo *this)

{
  char **ppcVar1;
  long lVar2;
  long lVar3;
  
                    /* Unresolved local var: int32 count@[???] */
  lVar3 = 0;
  do {
    lVar2 = lVar3 + 1;
    if (3 < lVar3) break;
    ppcVar1 = this->m_remaps + lVar3;
    lVar3 = lVar2;
  } while (*ppcVar1 != (char *)0x0);
  return (int)lVar2 + -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5606a8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5606ac` | **COPY** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2 | `0x5606b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5606b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 4 | `0x5606b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 5 | `0x5606b8` | **CBRANCH** | `` | `(ram, 0x5606c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5606bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x5606bc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5606bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5606c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5606c4` | **CBRANCH** | `` | `(ram, 0x5606b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5606c4` | **COPY** | `(unique, 0x1000003c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x5606c8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x5606c8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x5606cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x5606cc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 21 | 80 | 59 |
| lVar3 | (unique, 0x10000034, 8) | ? | — | 65 | 79 | 14 |
| lVar3 | (unique, 0x1000003c, 8) | ? | — | 65 | 80 | 15 |
| lVar3 | (register, 0x4048, 8) | ? | — | 21 | 78 | 57 |
| this | (register, 0x4000, 8) | ? | — | 76 | 76 | 0 |
| ppcVar1 | (unique, 0xe300, 8) | ? | — | 33 | 78 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x5606b0 | INT_ADD@0x5606b4, INT_SLESS@0x5606b8, PTRADD@0x5606bc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5606a8 | — |
| block_1 | BlockNode | B1 | 0x5606b0 | — |
| block_2 | BlockNode | B2 | 0x5606bc | — |
| block_3 | BlockNode | B3 | 0x5606c8 | — |
| stmt_0 | StmtNode | assignment | 0x5606a8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5606ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5606b0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5606b4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5606b8 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (const, 0x3, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5606b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5606c8, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5606bc | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5606bc | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5606bc | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x5606c4 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5606c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x5606b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5606c4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5606c8 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5606c8 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x5606cc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5606cc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x78c00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5606a8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5606ac | (unique, 0x10000034, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000034, 8) | (register, 0x4048, 8) | inferred |
| 2 | 0x5606b0 | (register, 0x4048, 8) = phi((unique, 0x10000034, 8), (unique, 0x1000003c, 8)) | (register, 0x4048, 8) | (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | inferred |
| 3 | 0x5606b4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 4 | 0x5606b8 | (unique, 0x2800, 1) = int_sless((const, 0x3, 8), (register, 0x4048, 8)) | (unique, 0x2800, 1) | (const, 0x3, 8), (register, 0x4048, 8) | inferred |
| 5 | 0x5606b8 | if ((unique, 0x2800, 1)) goto (ram, 0x5606c8, 1) |  | (ram, 0x5606c8, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x5606bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x5606bc | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 8 | 0x5606bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5606c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5606c4 | if ((unique, 0x31400, 1)) goto (ram, 0x5606b0, 1) |  | (ram, 0x5606b0, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x5606c4 | (unique, 0x1000003c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003c, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x5606c8 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 13 | 0x5606c8 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 14 | 0x5606cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x5606cc | (register, 0x4000, 4) = copy((unique, 0x78c00, 4)) | (register, 0x4000, 4) | (unique, 0x78c00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5606a8\n0x5606ac"]
    BB1["Block 1\n0x5606b0\n0x5606b8"]
    BB2["Block 2\n0x5606bc\n0x5606c4"]
    BB3["Block 3\n0x5606c8\n0x5606cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5606a8 | 0x5606ac | 0 | 1 |
| 1 | 0x5606b0 | 0x5606b8 | 2 | 2 |
| 2 | 0x5606bc | 0x5606c4 | 1 | 2 |
| 3 | 0x5606c8 | 0x5606cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5606a8\n0x5606af"]
    BB1["Block 1\n0x5606b0\n0x5606bb"]
    BB2["Block 2\n0x5606bc\n0x5606c7"]
    BB3["Block 3\n0x5606c8\n0x5606cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5606a8 | 0x5606af | 2 |
| 1 | 0x5606b0 | 0x5606bb | 3 |
| 2 | 0x5606bc | 0x5606c7 | 3 |
| 3 | 0x5606c8 | 0x5606cf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumRemaps["GetNumRemaps"]
    GetNumRemaps_caller["GetNumRemaps"]
    GetNumRemaps_caller --> GetNumRemaps
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumRemaps` | `CVehicleModelInfo` | `0x32ee10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9487b8` | — | — | DATA | No | Yes |
| `0x32ee1c` | CVehicleModelInfo::GetNumRemaps | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875aa8` | — | — | INDIRECTION | No | Yes |
| `0x8c4898` | — | — | DATA | No | Yes |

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
