# Function: `CTaskComplexUseMobilePhone`

> **Qualified Name:** `CTaskComplexUseMobilePhone::CTaskComplexUseMobilePhone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e160` |
| **Signature** | `void CTaskComplexUseMobilePhone(CTaskComplexUseMobilePhone * this, int iDuration)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e160` .. `0x32e16f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e160
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: void CTaskComplexUseMobilePhone(CTaskComplexUseMobilePhone * this, int iDuration)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexUseMobilePhone @ 0x6f83e8 | CTaskComplexUseMobilePhone
 * TYPE: int | int
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 */

void __thiscall
CTaskComplexUseMobilePhone::CTaskComplexUseMobilePhone
          (CTaskComplexUseMobilePhone *this,int iDuration)

{
  CTaskComplexUseMobilePhone(this,iDuration);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e16c` | **CALL** | `` | `(ram, 0x6f83e8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32e16c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDuration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDuration | int | 1 |
| this | CTaskComplexUseMobilePhone * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e160 | — |
| stmt_0 | StmtNode | call | 0x32e16c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f83e8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e16c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e16c | (ram, 0x6f83e8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6f83e8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32e16c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e160\n0x32e16c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e160 | 0x32e16c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e160\n0x32e16f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e160 | 0x32e16f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDuration | int |
| parameter | this | CTaskComplexUseMobilePhone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f83e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseMobilePhone["CTaskComplexUseMobilePhone"]
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> CTaskComplexUseMobilePhone
    CTaskComplexUseMobilePhone_callee["CTaskComplexUseMobilePhone"]
    CTaskComplexUseMobilePhone -->|"call"| CTaskComplexUseMobilePhone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexUseMobilePhone` | `CTaskComplexUseMobilePhone` | `0x6f83e8` | `0x32e16c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fa764` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678f64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexUseMobilePhone::CTaskComplexUseMobilePhone | CTaskComplexUseMobilePhone | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseMobilePhone`

```mermaid
classDiagram
    class CTaskComplexUseMobilePhone {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        CTaskTimer m_timer
        bool m_bIsAborting
        bool m_bQuit
        CTaskComplexUseMobilePhone()
        Stop()
        CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9357b8`
