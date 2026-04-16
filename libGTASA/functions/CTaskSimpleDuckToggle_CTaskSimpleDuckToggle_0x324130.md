# Function: `CTaskSimpleDuckToggle`

> **Qualified Name:** `CTaskSimpleDuckToggle::CTaskSimpleDuckToggle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324130` |
| **Signature** | `void CTaskSimpleDuckToggle(CTaskSimpleDuckToggle * this, int nSwitchOn)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuckToggle` |
| **Class** | `CTaskSimpleDuckToggle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324130` .. `0x32413f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324130
 * Qualified namespace: CTaskSimpleDuckToggle
 * Class / struct (namespace): CTaskSimpleDuckToggle
 * Signature: void CTaskSimpleDuckToggle(CTaskSimpleDuckToggle * this, int nSwitchOn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDuckToggle @ 0x6efa24 | CTaskSimpleDuckToggle
 * TYPE: int | int
 * TYPE: CTaskSimpleDuckToggle * | CTaskSimpleDuckToggle
 */

void __thiscall
CTaskSimpleDuckToggle::CTaskSimpleDuckToggle(CTaskSimpleDuckToggle *this,int nSwitchOn)

{
  CTaskSimpleDuckToggle(this,nSwitchOn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32413c` | **CALL** | `` | `(ram, 0x6efa24, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32413c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSwitchOn | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSwitchOn | int | 1 |
| this | CTaskSimpleDuckToggle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324130 | — |
| stmt_0 | StmtNode | call | 0x32413c | 0 |
| expr_1 | ExprNode | None (ram, 0x6efa24, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32413c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32413c | (ram, 0x6efa24, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6efa24, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32413c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324130\n0x32413c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324130 | 0x32413c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324130\n0x32413f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324130 | 0x32413f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSwitchOn | int |
| parameter | this | CTaskSimpleDuckToggle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6efa24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDuckToggle["CTaskSimpleDuckToggle"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> CTaskSimpleDuckToggle
    CTaskSimpleDuckToggle_callee["CTaskSimpleDuckToggle"]
    CTaskSimpleDuckToggle -->|"call"| CTaskSimpleDuckToggle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDuckToggle` | `CTaskSimpleDuckToggle` | `0x6efa24` | `0x32413c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d834` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678e4c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleDuckToggle::CTaskSimpleDuckToggle | CTaskSimpleDuckToggle | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDuckToggle`

```mermaid
classDiagram
    class CTaskSimpleDuckToggle {
        CTaskSimple super_CTaskSimple
        int m_nToggleType
        CTaskSimpleDuckToggle()
        CTaskSimpleDuckToggle()
        virtual ~CTaskSimpleDuckToggle()
        virtual ~CTaskSimpleDuckToggle()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934530`
