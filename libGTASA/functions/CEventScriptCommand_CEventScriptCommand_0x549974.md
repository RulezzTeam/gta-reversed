# Function: `CEventScriptCommand`

> **Qualified Name:** `CEventScriptCommand::CEventScriptCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549974` |
| **Signature** | `void CEventScriptCommand(CEventScriptCommand * this, int iTaskPriority, CTask * pTask, bool bAcceptWhenDead)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScriptCommand` |
| **Class** | `CEventScriptCommand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x549974` .. `0x54999f` |

## Function Metadata

**Comment:**

Events.cpp:5725
DWARF DIE: 7bb056
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventScriptCommand(CEventScriptCommand * this, int iTaskPriority, CTask * pTask, bool bAcceptWhenDead)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549974
 * Qualified namespace: CEventScriptCommand
 * Class / struct (namespace): CEventScriptCommand
 * Signature: void CEventScriptCommand(CEventScriptCommand * this, int iTaskPriority, CTask * pTask, bool bAcceptWhenDead)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 */

/* Events.cpp:5725
   DWARF DIE: 7bb056
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventScriptCommand(CEventScriptCommand * this, int iTaskPriority,
   CTask * pTask, bool bAcceptWhenDead) */

void __thiscall
CEventScriptCommand::CEventScriptCommand
          (CEventScriptCommand *this,int iTaskPriority,CTask *pTask,bool bAcceptWhenDead)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  this->m_iTaskPriority = iTaskPriority;
  this->m_pTask = pTask;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventScriptCommand_0092ddf0;
  this->m_bAcceptWhenDead = bAcceptWhenDead;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x549974` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x549978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x549978` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x549978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x549988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x549988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54998c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 9 | `0x54998c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x549994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 11 | `0x549994` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92ddf0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x549994` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x549994` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x549994` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 15 | `0x549998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 16 | `0x549998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54999c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 55 | 7 |
| iTaskPriority | (register, 0x4008, 4) | ? | — | 13 | 13 | 0 |
| bAcceptWhenDead | (register, 0x4018, 1) | ? | — | 27 | 27 | 0 |
| pTask | (register, 0x4010, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScriptCommand * | 1 |
| iTaskPriority | int | 1 |
| bAcceptWhenDead | bool | 1 |
| pTask | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549974 | — |
| stmt_0 | StmtNode | store | 0x549974 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x549974 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549974 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x549978 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x549978 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x549978 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x549988 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x549988 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x54998c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54998c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x549994 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000060, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x549994 | 11 |
| expr_23 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92ddf0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x549994 | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x549994 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x549994 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x549998 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x549998 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | return | 0x54999c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549974 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x549974 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x549974 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x549978 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x549978 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x549978 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0xc, 8) | inferred |
| 6 | 0x549988 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 7 | 0x549988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x54998c | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 9 | 0x54998c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x549994 | *((unique, 0x10000058, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000060, 8) | exact |
| 11 | 0x549994 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92ddf0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92ddf0, 8) | inferred |
| 12 | 0x549994 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x549994 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 14 | 0x549994 | (unique, 0x10000060, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000000, 8) | inferred |
| 15 | 0x549998 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 16 | 0x549998 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x54999c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x549974\n0x54999c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549974 | 0x54999c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x549974\n0x54999f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549974 | 0x54999f | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptCommand * |
| parameter | iTaskPriority | int |
| parameter | bAcceptWhenDead | bool |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventScriptCommand["CEventScriptCommand"]
    CEventScriptCommand_caller["CEventScriptCommand"]
    CEventScriptCommand_caller --> CEventScriptCommand
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de78` | — | — | DATA | No | Yes |
| `0x319b9c` | CEventScriptCommand::CEventScriptCommand | CEventScriptCommand | COMPUTED_CALL | Yes | Yes |
| `0x874670` | — | — | INDIRECTION | No | Yes |
| `0x8bff38` | — | — | DATA | No | Yes |

## Class Context: `CEventScriptCommand`

```mermaid
classDiagram
    class CEventScriptCommand {
        CEvent super_CEvent
        int m_iTaskPriority
        CTask * m_pTask
        bool m_bAcceptWhenDead
        CEventScriptCommand()
        ~CEventScriptCommand()
        CEventScriptCommand()
        virtual ~CEventScriptCommand()
        virtual ~CEventScriptCommand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dde0`
