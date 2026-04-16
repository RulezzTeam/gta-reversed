# Function: `DoMessageBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169b50` |
| **Signature** | `undefined DoMessageBox(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 public: virtual int __thiscall CWinApp::DoMessageBox(char const *,unsigned int,unsigned int)
 public: virtual int __thiscall CWinApp::DoMessageBox(wchar_t const *,unsigned int,unsigned int)

Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1169b50\n0x1169b72"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169b50 | 0x1169b72 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9b10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DoMessageBox["DoMessageBox"]
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> DoMessageBox
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> DoMessageBox
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> DoMessageBox
    FUN_012a41c0_caller["FUN_012a41c0"]
    FUN_012a41c0_caller --> DoMessageBox
    FUN_012a9b10_callee["FUN_012a9b10"]
    DoMessageBox -->|"call"| FUN_012a9b10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9b10` | `—` | `0x12a9b10` | `0x1169b67` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169927` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169964` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169a40` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169af8` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a42b7` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a42f4` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a43d0` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4488` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108aa57` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108aa94` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ab70` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ac28` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8d77` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8db4` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8e90` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8f48` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
