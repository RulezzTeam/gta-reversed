# Function: `DoMessageBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9580` |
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
    BB0["Block 0\n0x12a9580\n0x12a95a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9580 | 0x12a95a2 | 0 | 0 |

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
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9ad0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DoMessageBox["DoMessageBox"]
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> DoMessageBox
    FUN_012a9ad0_callee["FUN_012a9ad0"]
    DoMessageBox -->|"call"| FUN_012a9ad0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a8900` | `—` | `0x12a8900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9ad0` | `—` | `0x12a9ad0` | `0x12a9597` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a89fd` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8a3a` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8b16` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8bce` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
