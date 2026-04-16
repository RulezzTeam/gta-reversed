# Function: `RemoveGetInAnims`

> **Qualified Name:** `CCarEnterExit::RemoveGetInAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7196b0` |
| **Signature** | `void RemoveGetInAnims(CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7196b0` .. `0x7196f7` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1625
DWARF DIE: f406bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7196b0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void RemoveGetInAnims(CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319670 | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1625
   DWARF DIE: f406bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarEnterExit::RemoveGetInAnims(CPed *ped)

{
  CAnimBlendAssociation *pAssociation;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  for (pAssociation = RpAnimBlendClumpGetFirstAssociation
                                ((RpClump *)(ped->super_CPhysical).super_CEntity.m_pRwObject,0x10);
      pAssociation != (CAnimBlendAssociation *)0x0;
      pAssociation = RpAnimBlendGetNextAssociation(pAssociation,0x10)) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pAssociation->m_fBlendDelta = -1000.0;
    pAssociation->m_bitsFlag = pAssociation->m_bitsFlag | 4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7196bc` | **LOAD** | `(unique, 0x1000005c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7196bc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7196bc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7196bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7196bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 5 | `0x7196c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 6 | `0x7196c8` | **INT_NOTEQUAL** | `(unique, 0x1000003b, 1)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7196c8` | **CBRANCH** | `` | `(ram, 0x7196ec, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7196c8` | **MULTIEQUAL** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7196d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x7196d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003c, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7196d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 12 | `0x7196d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7196dc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 14 | `0x7196e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 15 | `0x7196e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003c, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7196e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319670, 8), (unique, 0x1000003c, 8), (const, 0x10, 4)` | Direct function call |
| 17 | `0x7196f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAssociation | (unique, 0x1000003c, 8) | ? | — | 21 | 131 | 110 |
| pAssociation | (register, 0x4000, 8) | ? | — | 20 | 131 | 111 |
| pAssociation | (register, 0x4000, 8) | ? | — | 36 | 131 | 95 |
| ped | (register, 0x4000, 8) | ? | — | 125 | 125 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAssociation | (unique, 0x1000003c, 8) | 0x7196c8 | INT_NOTEQUAL@0x7196c8, PTRSUB@0x7196d0, PTRSUB@0x7196d8, PTRSUB@0x7196e0, CALL@0x7196e4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7196b0 | — |
| block_1 | BlockNode | B1 | 0x7196c8 | — |
| block_2 | BlockNode | B2 | 0x7196d0 | — |
| block_3 | BlockNode | B3 | 0x7196ec | — |
| stmt_0 | StmtNode | load | 0x7196bc | 0 |
| expr_1 | ExprNode | (unique, 0x1000005c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7196bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7196bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7196bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7196bc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7196c4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_12 | StmtNode | assignment | 0x7196c8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7196c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7196ec, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7196c8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7196d0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7196d0 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003c, 8), (const, 0x46, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7196d8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7196d8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7196dc | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_28 | StmtNode | store | 0x7196e0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7196e0 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003c, 8), (const, 0x46, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7196e4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x319670, 8), (unique, 0x1000003c, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | return | 0x7196f4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7196bc | (unique, 0x1000005c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7196bc | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7196bc | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7196bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7196bc | (register, 0x4000, 8) = cast((unique, 0x1000005c, 8)) | (register, 0x4000, 8) | (unique, 0x1000005c, 8) | inferred |
| 5 | 0x7196c4 | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 6 | 0x7196c8 | (unique, 0x1000003b, 1) = int_notequal((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 1) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7196c8 | if ((unique, 0x1000003b, 1)) goto (ram, 0x7196ec, 1) |  | (ram, 0x7196ec, 1), (unique, 0x1000003b, 1) | inferred |
| 8 | 0x7196c8 | (unique, 0x1000003c, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7196d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x7196d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003c, 8), (const, 0x46, 8) | inferred |
| 11 | 0x7196d8 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 12 | 0x7196d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0x34, 8) | inferred |
| 13 | 0x7196dc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 14 | 0x7196e0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 15 | 0x7196e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003c, 8), (const, 0x46, 8) | inferred |
| 16 | 0x7196e4 | (register, 0x4000, 8) = (ram, 0x319670, 8)((unique, 0x1000003c, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x319670, 8), (unique, 0x1000003c, 8), (const, 0x10, 4) | inferred |
| 17 | 0x7196f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7196b0\n0x7196c8"]
    BB1["Block 1\n0x7196c8\n0x7196c8"]
    BB2["Block 2\n0x7196d0\n0x7196e8"]
    BB3["Block 3\n0x7196ec\n0x7196f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7196b0 | 0x7196c8 | 0 | 1 |
| 1 | 0x7196c8 | 0x7196c8 | 2 | 2 |
| 2 | 0x7196d0 | 0x7196e8 | 1 | 1 |
| 3 | 0x7196ec | 0x7196f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7196b0\n0x7196cb"]
    BB1["Block 1\n0x7196cc\n0x7196cf"]
    BB2["Block 2\n0x7196d0\n0x7196eb"]
    BB3["Block 3\n0x7196ec\n0x7196f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7196b0 | 0x7196cb | 7 |
| 1 | 0x7196cc | 0x7196cf | 1 |
| 2 | 0x7196d0 | 0x7196eb | 7 |
| 3 | 0x7196ec | 0x7196f7 | 3 |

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
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ff70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x319670, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveGetInAnims["RemoveGetInAnims"]
    RemoveGetInAnims_caller["RemoveGetInAnims"]
    RemoveGetInAnims_caller --> RemoveGetInAnims
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    RemoveGetInAnims -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    RemoveGetInAnims -->|"call"| RpAnimBlendGetNextAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveGetInAnims` | `CCarEnterExit` | `0x31a800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x7196c4` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319670` | `0x7196e4` | No | Yes | RpAnimBlendGetNextAssociation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4b0` | — | — | DATA | No | Yes |
| `0x31a80c` | CCarEnterExit::RemoveGetInAnims | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881870` | — | — | INDIRECTION | No | Yes |
| `0x8f5cb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarEnterExit::RemoveGetInAnims | CCarEnterExit | WRITE | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

