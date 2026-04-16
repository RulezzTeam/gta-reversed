# Function: `CScriptsForBrains`

> **Qualified Name:** `CScriptsForBrains::CScriptsForBrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328810` |
| **Signature** | `void CScriptsForBrains(CScriptsForBrains * this)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328810` .. `0x32881f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328810
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void CScriptsForBrains(CScriptsForBrains * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CScriptsForBrains @ 0x4f91c8 | CScriptsForBrains
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 */

void __thiscall CScriptsForBrains::CScriptsForBrains(CScriptsForBrains *this)

{
  CScriptsForBrains(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32881c` | **CALL** | `` | `(ram, 0x4f91c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32881c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CScriptsForBrains * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328810 | — |
| stmt_0 | StmtNode | call | 0x32881c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f91c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32881c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32881c | (ram, 0x4f91c8, 8)((register, 0x4000, 8)) |  | (ram, 0x4f91c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32881c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328810\n0x32881c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328810 | 0x32881c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328810\n0x32881f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328810 | 0x32881f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f91c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CScriptsForBrains["CScriptsForBrains"]
    _GLOBAL__sub_I_script_cpp_caller["_GLOBAL__sub_I_script.cpp"]
    _GLOBAL__sub_I_script_cpp_caller --> CScriptsForBrains
    CScriptsForBrains_callee["CScriptsForBrains"]
    CScriptsForBrains -->|"call"| CScriptsForBrains_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_script.cpp` | `—` | `0x333690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CScriptsForBrains` | `CScriptsForBrains` | `0x4f91c8` | `0x32881c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33373c` | _GLOBAL__sub_I_script.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CScriptsForBrains::CScriptsForBrains | CScriptsForBrains | DATA | Yes | Yes |

## Class Context: `CScriptsForBrains`

```mermaid
classDiagram
    class CScriptsForBrains {
        script_brain_struct[70] ScriptBrainArray
        StartAttractorScriptBrainWithThisName()
        HasAttractorScriptBrainWithThisNameLoaded()
        RequestAttractorScriptBrainWithThisName()
        Init()
        StartOrRequestNewStreamedScriptBrainWithThisName()
    }
    note "No inheritance relations found"
```

