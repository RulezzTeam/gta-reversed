# Function: `BeginFrame`

> **Qualified Name:** `CLoadMonitor::BeginFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7384` |
| **Signature** | `void BeginFrame(CLoadMonitor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadMonitor` |
| **Class** | `CLoadMonitor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5d7384` .. `0x5d7397` |

## Function Metadata

**Comment:**

LoadMonitor.cpp:123
DWARF DIE: 9e8ae0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void BeginFrame(CLoadMonitor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7384
 * Qualified namespace: CLoadMonitor
 * Class / struct (namespace): CLoadMonitor
 * Signature: void BeginFrame(CLoadMonitor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLoadMonitor * | CLoadMonitor
 */

/* LoadMonitor.cpp:123
   DWARF DIE: 9e8ae0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void BeginFrame(CLoadMonitor * this) */

void __thiscall CLoadMonitor::BeginFrame(CLoadMonitor *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int t@[???] */
  this->m_iCyclesThisFrame[2] = 0;
  this->m_iCyclesThisFrame[3] = 0;
  this->m_iCyclesThisFrame[0] = 0;
  this->m_iCyclesThisFrame[1] = 0;
  this->m_bInFrame = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5d7388` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d7388` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5d7388` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d7388` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5d7388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5d738c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5d738c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d738c` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5d738c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d738c` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d738c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x5d7390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x1, 4)` | Store value to memory address |
| 13 | `0x5d7390` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d7394` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 26 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadMonitor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7384 | — |
| stmt_0 | StmtNode | store | 0x5d7388 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7388 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7388 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7388 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d7388 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_10 | StmtNode | store | 0x5d7388 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x5d738c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d738c | 7 |
| expr_15 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d738c | 8 |
| expr_17 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | assignment | 0x5d738c | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d738c | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_22 | StmtNode | store | 0x5d738c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5d7390 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d7390 | 13 |
| expr_27 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x5d7394 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7388 | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 1 | 0x5d7388 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 2 | 0x5d7388 | (unique, 0x10000030, 8) = ptradd((unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 3 | 0x5d7388 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 4 | 0x5d7388 | (unique, 0x10000040, 8) = ptradd((unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5d7388 | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 6 | 0x5d738c | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 7 | 0x5d738c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 8 | 0x5d738c | (unique, 0x10000050, 8) = ptradd((unique, 0x10000048, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 9 | 0x5d738c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x5d738c | (unique, 0x10000060, 8) = ptradd((unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5d738c | *((unique, 0x10000060, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | exact |
| 12 | 0x5d7390 | *((unique, 0x10000018, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x1, 4) | exact |
| 13 | 0x5d7390 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d7394 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7384\n0x5d7394"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7384 | 0x5d7394 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7384\n0x5d7397"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7384 | 0x5d7397 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadMonitor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BeginFrame["BeginFrame"]
    BeginFrame_caller["BeginFrame"]
    BeginFrame_caller --> BeginFrame
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BeginFrame` | `CLoadMonitor` | `0x326760` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944460` | — | — | DATA | No | Yes |
| `0x32676c` | CLoadMonitor::BeginFrame | CLoadMonitor | COMPUTED_CALL | Yes | Yes |
| `0x8787b8` | — | — | INDIRECTION | No | Yes |
| `0x8d0020` | — | — | DATA | No | Yes |

## Class Context: `CLoadMonitor`

```mermaid
classDiagram
    class CLoadMonitor {
        uint32 m_bInFrame
        uint32 m_bUseLoadMonitor
        uint32 m_bForceProcLevel
        ELoadMonitorDisplay m_DisplayType
        UInt32 m_VarConsoleDisplayType
        EndTimer()
        StartTimer()
        BeginFrame()
        EndFrame()
        CLoadMonitor()
    }
    note "No inheritance relations found"
```

