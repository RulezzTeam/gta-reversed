# Function: `EndTimer`

> **Qualified Name:** `CLoadMonitor::EndTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d73c4` |
| **Signature** | `void EndTimer(CLoadMonitor * this, ELoadType type)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadMonitor` |
| **Class** | `CLoadMonitor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5d73c4` .. `0x5d73ff` |

## Function Metadata

**Comment:**

LoadMonitor.cpp:141
DWARF DIE: 9e8b55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void EndTimer(CLoadMonitor * this, ELoadType type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d73c4
 * Qualified namespace: CLoadMonitor
 * Class / struct (namespace): CLoadMonitor
 * Signature: void EndTimer(CLoadMonitor * this, ELoadType type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTimeInCycles @ 0x32e740 | CTimer
 * TYPE: ELoadType | ELoadType
 * TYPE: CLoadMonitor * | CLoadMonitor
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Enum "ELoadType": Some values do not have unique names */
/* LoadMonitor.cpp:141
   DWARF DIE: 9e8b55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void EndTimer(CLoadMonitor * this, ELoadType type) */

void __thiscall CLoadMonitor::EndTimer(CLoadMonitor *this,ELoadType type)

{
  uint32 uVar1;
  
  uVar1 = CTimer::GetCurrentTimeInCycles();
  this->m_iCyclesThisFrame[type] =
       (uVar1 - this->m_iStartTimes[type]) + this->m_iCyclesThisFrame[type];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d73d0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5d73d0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5d73d0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5d73d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e740, 8)` | Direct function call |
| 4 | `0x5d73e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5d73e0` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d73e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5d73e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5d73e4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d73e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5d73e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 11 | `0x5d73ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 12 | `0x5d73f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 13 | `0x5d73f0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d73f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5d73fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 110 | 112 | 2 |
| this | (register, 0x4000, 8) | ? | — | 114 | 120 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 22 | 39 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | ELoadType | 1 |
| this | CLoadMonitor * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d73c4 | — |
| stmt_0 | StmtNode | assignment | 0x5d73d0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d73d0 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d73d0 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5d73d8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32e740, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d73e0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d73e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d73e0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | load | 0x5d73e4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d73e4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d73e4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x5d73e8 | 10 |
| expr_21 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d73ec | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5d73f0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d73f0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d73f0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | return | 0x5d73fc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d73d0 | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5d73d0 | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5d73d0 | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x5d73d8 | (register, 0x4000, 4) = (ram, 0x32e740, 8)() | (register, 0x4000, 4) | (ram, 0x32e740, 8) | inferred |
| 4 | 0x5d73e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5d73e0 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x5d73e0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5d73e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5d73e4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 9 | 0x5d73e4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5d73e8 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | exact |
| 11 | 0x5d73ec | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 12 | 0x5d73f0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 13 | 0x5d73f0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 14 | 0x5d73f0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5d73fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d73c4\n0x5d73fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d73c4 | 0x5d73fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d73c4\n0x5d73ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d73c4 | 0x5d73ff | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | ELoadType |
| parameter | this | CLoadMonitor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e740, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndTimer["EndTimer"]
    EndTimer_caller["EndTimer"]
    EndTimer_caller --> EndTimer
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    EndTimer -->|"call"| GetCurrentTimeInCycles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EndTimer` | `CLoadMonitor` | `0x31ce20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x5d73d8` | No | Yes | GetCurrentTimeInCycles |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7c0` | — | — | DATA | No | Yes |
| `0x31ce2c` | CLoadMonitor::EndTimer | CLoadMonitor | COMPUTED_CALL | Yes | Yes |
| `0x8787c8` | — | — | INDIRECTION | No | Yes |
| `0x8d0058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadMonitor::EndTimer | CLoadMonitor | WRITE | Yes | Yes |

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

