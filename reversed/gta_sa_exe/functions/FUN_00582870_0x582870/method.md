# Function: `FUN_00582870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582870` |
| **Signature** | `undefined FUN_00582870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x582870\n0x582877"]
    BB1["Block 1\n0x58289b\n0x58289e"]
    BB2["Block 2\n0x582879\n0x58287b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582870 | 0x582877 | 0 | 2 |
| 1 | 0x58289b | 0x58289e | 1 | 0 |
| 2 | 0x582879 | 0x58287b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401d27, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00582870["FUN_00582870"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00582870
    FUN_00401d27_callee["FUN_00401d27"]
    FUN_00582870 -->|"call"| FUN_00401d27_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d27` | `—` | `0x401d27` | `0x58287b` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48bc57` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497be8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f709` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f7ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4854d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c621` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c6f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ced0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cf0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cf36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cf9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
