# Function: `FUN_005a3f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a3f20` |
| **Signature** | `undefined FUN_005a3f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5a3f20\n0x5a3f32"]
    BB1["Block 1\n0x5a3f34\n0x5a3f3d"]
    BB2["Block 2\n0x5a3f40\n0x5a3f45"]
    BB3["Block 3\n0x5a3f47\n0x5a3f4f"]
    BB4["Block 4\n0x5a3f53\n0x5a3f5c"]
    BB5["Block 5\n0x5a3f5e\n0x5a3f63"]
    BB6["Block 6\n0x5a3f64\n0x5a3f67"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a3f20 | 0x5a3f32 | 0 | 2 |
| 1 | 0x5a3f34 | 0x5a3f3d | 1 | 1 |
| 2 | 0x5a3f40 | 0x5a3f45 | 2 | 2 |
| 3 | 0x5a3f47 | 0x5a3f4f | 1 | 1 |
| 4 | 0x5a3f53 | 0x5a3f5c | 2 | 2 |
| 5 | 0x5a3f5e | 0x5a3f63 | 1 | 1 |
| 6 | 0x5a3f64 | 0x5a3f67 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `cVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar5` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a3850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a3f20["FUN_005a3f20"]
    FUN_005dbf20_caller["FUN_005dbf20"]
    FUN_005dbf20_caller --> FUN_005a3f20
    FUN_005dc8b0_caller["FUN_005dc8b0"]
    FUN_005dc8b0_caller --> FUN_005a3f20
    FUN_005a3850_callee["FUN_005a3850"]
    FUN_005a3f20 -->|"call"| FUN_005a3850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dbf20` | `—` | `0x5dbf20` |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a3850` | `—` | `0x5a3850` | `0x5a3f4a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dbf6b` | FUN_005dbf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcd31` | FUN_005dc8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
