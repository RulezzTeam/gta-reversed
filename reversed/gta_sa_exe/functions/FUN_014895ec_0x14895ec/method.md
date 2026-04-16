# Function: `FUN_014895ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14895ec` |
| **Signature** | `undefined FUN_014895ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14895ec\n0x1489608"]
    BB1["Block 1\n0x148960e\n0x148961a"]
    BB2["Block 2\n0x148960a\n0x148960c"]
    BB3["Block 3\n0x148961c\n0x148961f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14895ec | 0x1489608 | 0 | 2 |
| 1 | 0x148960e | 0x148961a | 1 | 1 |
| 2 | 0x148960a | 0x148960c | 1 | 1 |
| 3 | 0x148961c | 0x148961f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148993c, 8) |
| call_arg | callee: (ram, 0x148966c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014895ec["FUN_014895ec"]
    FUN_0148651c_caller["FUN_0148651c"]
    FUN_0148651c_caller --> FUN_014895ec
    FUN_0148993c_callee["FUN_0148993c"]
    FUN_014895ec -->|"call"| FUN_0148993c_callee
    FUN_0148966c_callee["FUN_0148966c"]
    FUN_014895ec -->|"call"| FUN_0148966c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148651c` | `—` | `0x148651c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148993c` | `—` | `0x148993c` | `0x14895fc` | No | No |  |
| `FUN_0148966c` | `—` | `0x148966c` | `0x1489615` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148653a` | FUN_0148651c | — | UNCONDITIONAL_CALL | Yes | Yes |
