# Function: `FUN_0043f630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f630` |
| **Signature** | `undefined FUN_0043f630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x43f630\n0x43f6a1"]
    BB1["Block 1\n0x43f6a1\n0x43f6a1"]
    BB2["Block 2\n0x43f6a3\n0x43f6b3"]
    BB3["Block 3\n0x43f6b5\n0x43f6ba"]
    BB4["Block 4\n0x43f6c1\n0x43f6c1"]
    BB5["Block 5\n0x43f6bc\n0x43f6bf"]
    BB6["Block 6\n0x43f6c4\n0x43f6f9"]
    BB7["Block 7\n0x43f6fb\n0x43f701"]
    BB8["Block 8\n0x43f70a\n0x43f713"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43f630 | 0x43f6a1 | 0 | 1 |
| 1 | 0x43f6a1 | 0x43f6a1 | 4 | 2 |
| 2 | 0x43f6a3 | 0x43f6b3 | 1 | 2 |
| 3 | 0x43f6b5 | 0x43f6ba | 1 | 2 |
| 4 | 0x43f6c1 | 0x43f6c1 | 1 | 1 |
| 5 | 0x43f6bc | 0x43f6bf | 1 | 1 |
| 6 | 0x43f6c4 | 0x43f6f9 | 2 | 2 |
| 7 | 0x43f6fb | 0x43f701 | 1 | 1 |
| 8 | 0x43f70a | 0x43f713 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_194` | local | 2 |
| `fStack_198` | local | 2 |
| `fStack_19c` | local | 2 |
| `fVar2` | local | 1 |
| `iStack_1a0` | local | 4 |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `pfVar4` | local | 3 |
| `sVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564a20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0043f630["FUN_0043f630"]
    FUN_0043ffd0_caller["FUN_0043ffd0"]
    FUN_0043ffd0_caller --> FUN_0043f630
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0043f630 -->|"call"| FUN_00564a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` | `0x43f692` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440179` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
