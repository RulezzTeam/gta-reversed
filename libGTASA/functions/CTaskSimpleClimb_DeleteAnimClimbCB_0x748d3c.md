# Function: `DeleteAnimClimbCB`

> **Qualified Name:** `CTaskSimpleClimb::DeleteAnimClimbCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x748d3c` |
| **Signature** | `void DeleteAnimClimbCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x748d3c` .. `0x748d43` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2902
DWARF DIE: ffd79b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x748d3c
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void DeleteAnimClimbCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: void * | void
 */

/* TaskJumpFall.cpp:2902
   DWARF DIE: ffd79b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleClimb::DeleteAnimClimbCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleClimb * pTask@[DW_OP_reg1(x1)] */
  *(undefined8 *)((long)pData + 0x40) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x748d3c` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x40, 8)` | Integer addition |
| 1 | `0x748d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x748d3c` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x748d3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x748d40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |
| pData | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x748d3c | — |
| stmt_0 | StmtNode | assignment | 0x748d3c | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | store | 0x748d3c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x748d3c | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x748d3c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | return | 0x748d40 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x748d3c | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x40, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x40, 8) | exact |
| 1 | 0x748d3c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 2 | 0x748d3c | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x748d3c | (unique, 0xc200, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xc200, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x748d40 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x748d3c\n0x748d40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x748d3c | 0x748d40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x748d3c\n0x748d43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x748d3c | 0x748d43 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d800` | — | — | DATA | No | Yes |
| `0x883690` | — | — | INDIRECTION | No | Yes |
| `0x8fd960` | — | — | DATA | No | Yes |
| `0x748b30` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | PARAM | No | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
