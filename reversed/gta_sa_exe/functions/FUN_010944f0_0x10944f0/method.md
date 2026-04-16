# Function: `FUN_010944f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10944f0` |
| **Signature** | `undefined FUN_010944f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x10944f0\n0x1094500"]
    BB1["Block 1\n0x1094502\n0x1094525"]
    BB2["Block 2\n0x1094527\n0x1094530"]
    BB3["Block 3\n0x109452b\n0x1094530"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10944f0 | 0x1094500 | 0 | 2 |
| 1 | 0x1094502 | 0x1094525 | 1 | 2 |
| 2 | 0x1094527 | 0x1094530 | 1 | 0 |
| 3 | 0x109452b | 0x1094530 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x15576ee, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010944f0["FUN_010944f0"]
    FUN_010943e0_caller["FUN_010943e0"]
    FUN_010943e0_caller --> FUN_010944f0
    _sprintf_callee["_sprintf"]
    FUN_010944f0 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_010944f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010943e0` | `—` | `0x10943e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sprintf` | `—` | `0x115affb` | `0x1094510` | No | No |  |
| `(ram, 0x15576ee, 4)` | `—` | `(ram, 0x15576ee, 4)` | `0x109451c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094454` | FUN_010943e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
