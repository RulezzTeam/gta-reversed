# Function: `Remove`

> **Qualified Name:** `CWorld::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6073a0` |
| **Signature** | `void Remove(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6073a0` .. `0x6073ef` |

## Function Metadata

**Comment:**

World.cpp:424
DWARF DIE: acc2e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6073a0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void Remove(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* World.cpp:424
   DWARF DIE: acc2e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::Remove(CEntity *pEntity)

{
  (*(pEntity->super_CPlaceable)._vptr_CPlaceable[4])();
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
  if ((byte)(((byte)pEntity->m_info & 7) - 2) < 3) {
    CPhysical::RemoveFromMovingList((CPhysical *)pEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6073b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 1 | `0x6073b0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6073b0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6073b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6073b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6073b8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x6073bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6073bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6073c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000003b, 1), (const, 0x7, 1)` | Bitwise AND |
| 9 | `0x6073c0` | **CAST** | `(unique, 0x1000003b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x6073c4` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 11 | `0x6073d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000003c, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 12 | `0x6073d0` | **CBRANCH** | `` | `(ram, 0x6073e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6073d0` | **CAST** | `(unique, 0x1000003c, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 14 | `0x6073e0` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 15 | `0x6073e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x6073e0` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x6073ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 121 | 127 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6073a0 | — |
| block_1 | BlockNode | B1 | 0x6073e4 | — |
| block_2 | BlockNode | B2 | 0x6073d4 | — |
| stmt_0 | StmtNode | load | 0x6073b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6073b0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6073b0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6073b4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6073b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6073b8 | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6073bc | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6073bc | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6073c0 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000003b, 1), (const, 0x7, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6073c0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6073c4 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6073d0 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000003c, 1), (const, 0x3, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x6073d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x6073e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6073d0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x78c00, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6073e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6073e0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6073e0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6073ec | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6073b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 1 | 0x6073b0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6073b0 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6073b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6073b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6073b8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 6 | 0x6073bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6073bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 8 | 0x6073c0 | (unique, 0x24300, 1) = int_and((unique, 0x1000003b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000003b, 1), (const, 0x7, 1) | inferred |
| 9 | 0x6073c0 | (unique, 0x1000003b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000003b, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x6073c4 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 11 | 0x6073d0 | (unique, 0x1d00, 1) = int_less((unique, 0x1000003c, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000003c, 1), (const, 0x3, 1) | inferred |
| 12 | 0x6073d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6073e4, 1) |  | (ram, 0x6073e4, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x6073d0 | (unique, 0x1000003c, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x1000003c, 1) | (unique, 0x78c00, 1) | inferred |
| 14 | 0x6073e0 | (ram, 0x31def0, 8)((unique, 0x1000003d, 8)) |  | (ram, 0x31def0, 8), (unique, 0x1000003d, 8) | inferred |
| 15 | 0x6073e0 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x6073e0 | (unique, 0x1000003d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x6073ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6073a0\n0x6073d0"]
    BB1["Block 1\n0x6073e4\n0x6073ec"]
    BB2["Block 2\n0x6073d4\n0x6073e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6073a0 | 0x6073d0 | 0 | 2 |
| 1 | 0x6073e4 | 0x6073ec | 1 | 0 |
| 2 | 0x6073d4 | 0x6073e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6073a0\n0x6073d3"]
    BB1["Block 1\n0x6073d4\n0x6073e3"]
    BB2["Block 2\n0x6073e4\n0x6073ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6073a0 | 0x6073d3 | 13 |
| 1 | 0x6073d4 | 0x6073e3 | 4 |
| 2 | 0x6073e4 | 0x6073ef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Remove["Remove"]
    Remove_caller["Remove"]
    Remove_caller --> Remove
    None_callee[""]
    Remove --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    Remove -->|"call"| RemoveFromMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6073b8` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x6073e0` | No | Yes | RemoveFromMovingList |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948400` | — | — | DATA | No | Yes |
| `0x32e6ac` | CWorld::Remove | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879bb0` | — | — | INDIRECTION | No | Yes |
| `0x8d5048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWorld::Remove | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

