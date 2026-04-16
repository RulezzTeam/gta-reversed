# Function: `FUN_0045a0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a0f0` |
| **Signature** | `undefined FUN_0045a0f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x45a0f0\n0x45a10a"]
    BB1["Block 1\n0x45a10c\n0x45a116"]
    BB2["Block 2\n0x45a118\n0x45a14e"]
    BB3["Block 3\n0x45a152\n0x45a153"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a0f0 | 0x45a10a | 0 | 2 |
| 1 | 0x45a10c | 0x45a116 | 1 | 1 |
| 2 | 0x45a118 | 0x45a14e | 2 | 2 |
| 3 | 0x45a152 | 0x45a153 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045a0f0["FUN_0045a0f0"]
    FUN_0156f510_caller["FUN_0156f510"]
    FUN_0156f510_caller --> FUN_0045a0f0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045a0f0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156f510` | `—` | `0x156f510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45a135` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156f587` | FUN_0156f510 | — | UNCONDITIONAL_CALL | Yes | Yes |
