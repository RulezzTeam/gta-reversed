# Function: `DoDeatharrestCheck`

> **Qualified Name:** `CRunningScript::DoDeatharrestCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330560` |
| **Signature** | `void DoDeatharrestCheck(CRunningScript * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330560` .. `0x33056f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330560
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void DoDeatharrestCheck(CRunningScript * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoDeatharrestCheck @ 0x519800 | CRunningScript
 * TYPE: CRunningScript * | CRunningScript
 */

void __thiscall CRunningScript::DoDeatharrestCheck(CRunningScript *this)

{
  DoDeatharrestCheck(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33056c` | **CALL** | `` | `(ram, 0x519800, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33056c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330560 | — |
| stmt_0 | StmtNode | call | 0x33056c | 0 |
| expr_1 | ExprNode | None (ram, 0x519800, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33056c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33056c | (ram, 0x519800, 8)((register, 0x4000, 8)) |  | (ram, 0x519800, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33056c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330560\n0x33056c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330560 | 0x33056c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330560\n0x33056f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330560 | 0x33056f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x519800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoDeatharrestCheck["DoDeatharrestCheck"]
    Process_caller["Process"]
    Process_caller --> DoDeatharrestCheck
    DoDeatharrestCheck_callee["DoDeatharrestCheck"]
    DoDeatharrestCheck -->|"call"| DoDeatharrestCheck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CRunningScript` | `0x4f3f18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoDeatharrestCheck` | `CRunningScript` | `0x519800` | `0x33056c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3f84` | CRunningScript::Process | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CRunningScript::DoDeatharrestCheck | CRunningScript | DATA | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

