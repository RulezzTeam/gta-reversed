# Function: `AddRemap`

> **Qualified Name:** `CVehicleModelInfo::AddRemap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5606d0` |
| **Signature** | `void AddRemap(CVehicleModelInfo * this, char * textureName)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5606d0` .. `0x5606fb` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2519
DWARF DIE: 81b8ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddRemap(CVehicleModelInfo * this, char * textureName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5606d0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void AddRemap(CVehicleModelInfo * this, char * textureName)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: char * | char
 */

/* VehicleModelInfo.cpp:2519
   DWARF DIE: 81b8ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddRemap(CVehicleModelInfo * this, char * textureName) */

void __thiscall CVehicleModelInfo::AddRemap(CVehicleModelInfo *this,char *textureName)

{
  long lVar1;
  long lVar2;
  
                    /* Unresolved local var: int32 index@[???] */
  lVar1 = 0;
  do {
                    /* Begin: inline int32 GetNumRemaps(CVehicleModelInfo * this)
                       Unresolved local var: int32 count@[???] */
    lVar2 = lVar1;
    if (3 < lVar2) break;
    lVar1 = lVar2 + 1;
  } while (this->m_remaps[lVar2] != (char *)0x0);
  this->m_remaps[lVar2] = textureName;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5606d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5606d0` | **COPY** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x5606d4` | **MULTIEQUAL** | `(unique, 0x10000070, 8)` | `(unique, 0x10000060, 8), (unique, 0x10000068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5606d4` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000070, 8)` | Direct copy/assignment of a value |
| 4 | `0x5606d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 5 | `0x5606dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 6 | `0x5606dc` | **CBRANCH** | `` | `(ram, 0x5606f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5606e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5606e4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5606e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5606ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x5606ec` | **CBRANCH** | `` | `(ram, 0x5606d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5606ec` | **COPY** | `(unique, 0x10000068, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x5606f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 14 | `0x5606f4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5606f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5606f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | ? | — | 14 | 95 | 81 |
| lVar1 | (unique, 0x10000060, 8) | ? | — | 76 | 93 | 17 |
| lVar1 | (unique, 0x10000068, 8) | ? | — | 76 | 94 | 18 |
| lVar1 | (unique, 0x10000070, 8) | ? | — | 76 | 95 | 19 |
| this | (register, 0x4000, 8) | ? | — | 84 | 89 | 5 |
| textureName | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |
| textureName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x10000070, 8) | 0x5606d4 | COPY@0x5606d4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5606d0 | — |
| block_1 | BlockNode | B1 | 0x5606d4 | — |
| block_2 | BlockNode | B2 | 0x5606e0 | — |
| block_3 | BlockNode | B3 | 0x5606f0 | — |
| stmt_0 | StmtNode | assignment | 0x5606d0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5606d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5606d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000060, 8), (unique, 0x10000068, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5606d4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000070, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5606d8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5606dc | 5 |
| expr_11 | ExprNode | (unique, 0x2800, 1) (const, 0x3, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5606dc | 6 |
| expr_13 | ExprNode | None (ram, 0x5606f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5606e4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5606e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5606e4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x5606ec | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5606ec | 11 |
| expr_23 | ExprNode | None (ram, 0x5606d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5606ec | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5606f4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5606f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5606f4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | return | 0x5606f8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5606d0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5606d0 | (unique, 0x10000060, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x5606d4 | (unique, 0x10000070, 8) = phi((unique, 0x10000060, 8), (unique, 0x10000068, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000060, 8), (unique, 0x10000068, 8) | inferred |
| 3 | 0x5606d4 | (register, 0x4040, 8) = copy((unique, 0x10000070, 8)) | (register, 0x4040, 8) | (unique, 0x10000070, 8) | inferred |
| 4 | 0x5606d8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 5 | 0x5606dc | (unique, 0x2800, 1) = int_sless((const, 0x3, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0x3, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x5606dc | if ((unique, 0x2800, 1)) goto (ram, 0x5606f0, 1) |  | (ram, 0x5606f0, 1), (unique, 0x2800, 1) | inferred |
| 7 | 0x5606e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5606e4 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 9 | 0x5606e4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5606ec | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5606ec | if ((unique, 0x31400, 1)) goto (ram, 0x5606d4, 1) |  | (ram, 0x5606d4, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x5606ec | (unique, 0x10000068, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000068, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x5606f4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 14 | 0x5606f4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 15 | 0x5606f4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5606f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5606d0\n0x5606d0"]
    BB1["Block 1\n0x5606d4\n0x5606dc"]
    BB2["Block 2\n0x5606e0\n0x5606ec"]
    BB3["Block 3\n0x5606f0\n0x5606f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5606d0 | 0x5606d0 | 0 | 1 |
| 1 | 0x5606d4 | 0x5606dc | 2 | 2 |
| 2 | 0x5606e0 | 0x5606ec | 1 | 2 |
| 3 | 0x5606f0 | 0x5606f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5606d0\n0x5606d3"]
    BB1["Block 1\n0x5606d4\n0x5606df"]
    BB2["Block 2\n0x5606e0\n0x5606ef"]
    BB3["Block 3\n0x5606f0\n0x5606fb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5606d0 | 0x5606d3 | 1 |
| 1 | 0x5606d4 | 0x5606df | 3 |
| 2 | 0x5606e0 | 0x5606ef | 4 |
| 3 | 0x5606f0 | 0x5606fb | 3 |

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
| parameter | textureName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddRemap["AddRemap"]
    AddRemap_caller["AddRemap"]
    AddRemap_caller --> AddRemap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddRemap` | `CVehicleModelInfo` | `0x324e20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437c0` | — | — | DATA | No | Yes |
| `0x324e2c` | CVehicleModelInfo::AddRemap | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875ab0` | — | — | INDIRECTION | No | Yes |
| `0x8c48b0` | — | — | DATA | No | Yes |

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
