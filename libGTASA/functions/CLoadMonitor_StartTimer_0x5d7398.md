# Function: `StartTimer`

> **Qualified Name:** `CLoadMonitor::StartTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7398` |
| **Signature** | `void StartTimer(CLoadMonitor * this, ELoadType type)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadMonitor` |
| **Class** | `CLoadMonitor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5d7398` .. `0x5d73c3` |

## Function Metadata

**Comment:**

LoadMonitor.cpp:134
DWARF DIE: 9e8b1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartTimer(CLoadMonitor * this, ELoadType type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7398
 * Qualified namespace: CLoadMonitor
 * Class / struct (namespace): CLoadMonitor
 * Signature: void StartTimer(CLoadMonitor * this, ELoadType type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTimeInCycles @ 0x32e740 | CTimer
 * TYPE: CLoadMonitor * | CLoadMonitor
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ELoadType | ELoadType
 */

/* WARNING: Enum "ELoadType": Some values do not have unique names */
/* LoadMonitor.cpp:134
   DWARF DIE: 9e8b1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartTimer(CLoadMonitor * this, ELoadType type) */

void __thiscall CLoadMonitor::StartTimer(CLoadMonitor *this,ELoadType type)

{
  uint32 uVar1;
  
  uVar1 = CTimer::GetCurrentTimeInCycles();
  this->m_iStartTimes[type] = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d73a4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5d73ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e740, 8)` | Direct function call |
| 2 | `0x5d73b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 3 | `0x5d73b4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d73b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5d73c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 78 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 22 | 34 | 12 |
| type | (register, 0x4008, 4) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadMonitor * | 1 |
| type | ELoadType | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7398 | — |
| stmt_0 | StmtNode | assignment | 0x5d73a4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5d73ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32e740, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5d73b4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d73b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d73b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | return | 0x5d73c0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d73a4 | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5d73ac | (register, 0x4000, 4) = (ram, 0x32e740, 8)() | (register, 0x4000, 4) | (ram, 0x32e740, 8) | inferred |
| 2 | 0x5d73b4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 3 | 0x5d73b4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x5d73b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5d73c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7398\n0x5d73c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7398 | 0x5d73c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7398\n0x5d73c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7398 | 0x5d73c3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadMonitor * |
| parameter | type | ELoadType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e740, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartTimer["StartTimer"]
    StartTimer_caller["StartTimer"]
    StartTimer_caller --> StartTimer
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    StartTimer -->|"call"| GetCurrentTimeInCycles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartTimer` | `CLoadMonitor` | `0x325b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x5d73ac` | No | Yes | GetCurrentTimeInCycles |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e48` | — | — | DATA | No | Yes |
| `0x325b3c` | CLoadMonitor::StartTimer | CLoadMonitor | COMPUTED_CALL | Yes | Yes |
| `0x8787c0` | — | — | INDIRECTION | No | Yes |
| `0x8d0038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadMonitor::StartTimer | CLoadMonitor | WRITE | Yes | Yes |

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

