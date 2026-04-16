# Function: `DeleteInAirAnimCB`

> **Qualified Name:** `CTaskSimpleInAir::DeleteInAirAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745c00` |
| **Signature** | `void DeleteInAirAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleInAir` |
| **Class** | `CTaskSimpleInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x745c00` .. `0x745c1f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1268
DWARF DIE: ffb045
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x745c00
 * Qualified namespace: CTaskSimpleInAir
 * Class / struct (namespace): CTaskSimpleInAir
 * Signature: void DeleteInAirAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskJumpFall.cpp:1268
   DWARF DIE: ffb045
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleInAir::DeleteInAirAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
  if (((pAnim != (CAnimBlendAssociation *)0x0) && (pData != (void *)0x0)) &&
     (*(CAnimBlendAssociation **)((long)pData + 0x28) == pAnim)) {
    *(undefined8 *)((long)pData + 0x28) = 0;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x745c00` | **CBRANCH** | `` | `(ram, 0x745c14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x745c04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x745c04` | **CBRANCH** | `` | `(ram, 0x745c14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x745c08` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(unique, 0x1000000a, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x745c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x745c08` | **CAST** | `(unique, 0x1000000a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x745c08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 8 | `0x745c0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 9 | `0x745c10` | **CBRANCH** | `` | `(ram, 0x745c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x745c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x745c18` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x28, 8)` | Integer addition |
| 12 | `0x745c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x745c18` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x745c18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 15 | `0x745c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 2 | 40 | 38 |
| pAnim | (register, 0x4000, 8) | ? | — | 0 | 10 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x745c00 | — |
| block_1 | BlockNode | B1 | 0x745c04 | — |
| block_2 | BlockNode | B2 | 0x745c08 | — |
| block_3 | BlockNode | B3 | 0x745c18 | — |
| block_4 | BlockNode | B4 | 0x745c14 | — |
| stmt_0 | StmtNode | assignment | 0x745c00 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x745c00 | 1 |
| expr_3 | ExprNode | None (ram, 0x745c14, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x745c04 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x745c04 | 3 |
| expr_7 | ExprNode | None (ram, 0x745c14, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x745c08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000000a, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x745c08 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x745c08 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x745c08 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x745c0c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x745c10 | 9 |
| expr_19 | ExprNode | None (ram, 0x745c18, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | return | 0x745c14 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x745c18 | 11 |
| expr_23 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | store | 0x745c18 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x745c18 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x745c18 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8) | — | — |
| stmt_30 | StmtNode | return | 0x745c1c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x745c00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x745c00 | if ((unique, 0x31600, 1)) goto (ram, 0x745c14, 1) |  | (ram, 0x745c14, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x745c04 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x745c04 | if ((unique, 0x31600, 1)) goto (ram, 0x745c14, 1) |  | (ram, 0x745c14, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x745c08 | (unique, 0x10000012, 8) = (unique, 0x1000000a, 8) + (const, 0x28, 8) | (unique, 0x10000012, 8) | (unique, 0x1000000a, 8), (const, 0x28, 8) | exact |
| 5 | 0x745c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x745c08 | (unique, 0x1000000a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000000a, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x745c08 | (unique, 0xc200, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8) | inferred |
| 8 | 0x745c0c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x745c10 | if ((register, 0x108, 1)) goto (ram, 0x745c18, 1) |  | (ram, 0x745c18, 1), (register, 0x108, 1) | inferred |
| 10 | 0x745c14 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x745c18 | (unique, 0x10000022, 8) = (unique, 0x1000001a, 8) + (const, 0x28, 8) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x28, 8) | exact |
| 12 | 0x745c18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x745c18 | (unique, 0x1000001a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x745c18 | (unique, 0xc200, 8) = cast((unique, 0x10000022, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8) | inferred |
| 15 | 0x745c1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x745c00\n0x745c00"]
    BB1["Block 1\n0x745c04\n0x745c04"]
    BB2["Block 2\n0x745c08\n0x745c10"]
    BB3["Block 3\n0x745c18\n0x745c1c"]
    BB4["Block 4\n0x745c14\n0x745c14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745c00 | 0x745c00 | 0 | 2 |
| 1 | 0x745c04 | 0x745c04 | 1 | 2 |
| 2 | 0x745c08 | 0x745c10 | 1 | 2 |
| 3 | 0x745c18 | 0x745c1c | 1 | 0 |
| 4 | 0x745c14 | 0x745c14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x745c00\n0x745c03"]
    BB1["Block 1\n0x745c04\n0x745c07"]
    BB2["Block 2\n0x745c08\n0x745c13"]
    BB3["Block 3\n0x745c14\n0x745c17"]
    BB4["Block 4\n0x745c18\n0x745c1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x745c00 | 0x745c03 | 1 |
| 1 | 0x745c04 | 0x745c07 | 1 |
| 2 | 0x745c08 | 0x745c13 | 3 |
| 3 | 0x745c14 | 0x745c17 | 1 |
| 4 | 0x745c18 | 0x745c1f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ecb0` | — | — | DATA | No | Yes |
| `0x989e08` | — | — | DATA | No | Yes |
| `0x883520` | — | — | INDIRECTION | No | Yes |
| `0x8fd320` | — | — | DATA | No | Yes |
| `0x745a84` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | PARAM | No | Yes |
| `0x7457b4` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | PARAM | No | Yes |
| `0x745b70` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x745c14` | CTaskSimpleInAir::DeleteInAirAnimCB | CTaskSimpleInAir::DeleteInAirAnimCB | CTaskSimpleInAir | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimpleInAir`

```mermaid
classDiagram
    class CTaskSimpleInAir {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CAnimBlendAssociation * m_pAnim
        ApplyRollAndPitch()
        CTaskSimpleInAir()
        CreateTask()
        CreateTask()
        CTaskSimpleInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a420`
