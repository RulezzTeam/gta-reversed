# Function: `FinishGiveCPRAnimCB`

> **Qualified Name:** `CTaskSimpleGiveCPR::FinishGiveCPRAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722100` |
| **Signature** | `void FinishGiveCPRAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGiveCPR` |
| **Class** | `CTaskSimpleGiveCPR` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x722100` .. `0x722113` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:103
DWARF DIE: f6af75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x722100
 * Qualified namespace: CTaskSimpleGiveCPR
 * Class / struct (namespace): CTaskSimpleGiveCPR
 * Signature: void FinishGiveCPRAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: void * | void
 */

/* TaskEmergencyServices.cpp:103
   DWARF DIE: f6af75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleGiveCPR::FinishGiveCPRAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleGiveCPR * p@[DW_OP_reg1(x1)] */
  *(undefined8 *)((long)pData + 0x20) = 0;
  *(byte *)((long)pData + 0x10) = *(byte *)((long)pData + 0x10) | 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722100` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x722100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x722100` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x722100` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x722104` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x20, 8)` | Integer addition |
| 5 | `0x722104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x722104` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x722104` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x722108` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 9 | `0x72210c` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x10, 8)` | Integer addition |
| 10 | `0x72210c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 11 | `0x72210c` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x72210c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 13 | `0x722110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |
| pData | (register, 0x4008, 8) | ? | — | 23 | 27 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x722100 | — |
| stmt_0 | StmtNode | assignment | 0x722100 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x722100 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x722100 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x722100 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x722104 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | store | 0x722104 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x722104 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x722104 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x722108 | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x72210c | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x72210c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x72210c | 11 |
| expr_23 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72210c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8) | — | — |
| stmt_26 | StmtNode | return | 0x722110 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x722100 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x10, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x10, 8) | exact |
| 1 | 0x722100 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x722100 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x722100 | (unique, 0xbc00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x722104 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x20, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x20, 8) | exact |
| 5 | 0x722104 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x722104 | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x722104 | (unique, 0xc200, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x722108 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 9 | 0x72210c | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x10, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x10, 8) | exact |
| 10 | 0x72210c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 11 | 0x72210c | (unique, 0x10000020, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x72210c | (unique, 0xbc00, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8) | inferred |
| 13 | 0x722110 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x722100\n0x722110"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722100 | 0x722110 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x722100\n0x722113"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x722100 | 0x722113 | 5 |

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
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950480` | — | — | DATA | No | Yes |
| `0x989df0` | — | — | DATA | No | Yes |
| `0x881e18` | — | — | INDIRECTION | No | Yes |
| `0x8f7408` | — | — | DATA | No | Yes |
| `0x7220e8` | CTaskSimpleGiveCPR::StartAnim | CTaskSimpleGiveCPR | PARAM | No | Yes |
| `0x721fcc` | CTaskSimpleGiveCPR::ProcessPed | CTaskSimpleGiveCPR | PARAM | No | Yes |

## Class Context: `CTaskSimpleGiveCPR`

```mermaid
classDiagram
    class CTaskSimpleGiveCPR {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleGiveCPR()
        CreateTask()
        CreateTask()
        CTaskSimpleGiveCPR()
        virtual ~CTaskSimpleGiveCPR()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937fb0`
