# Function: `DoMessageBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c960` |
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
    BB0["Block 0\n0x114c960\n0x114c982"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c960 | 0x114c982 | 0 | 0 |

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
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114caf0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DoMessageBox["DoMessageBox"]
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> DoMessageBox
    FUN_0114caf0_callee["FUN_0114caf0"]
    DoMessageBox -->|"call"| FUN_0114caf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114caf0` | `—` | `0x114caf0` | `0x114c977` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c51c` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c57d` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c6b7` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c7b3` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
