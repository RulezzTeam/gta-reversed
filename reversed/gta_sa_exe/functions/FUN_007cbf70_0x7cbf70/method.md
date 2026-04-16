# Function: `FUN_007cbf70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbf70` |
| **Signature** | `undefined FUN_007cbf70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbf70\n0x7cbf90"]
    BB1["Block 1\n0x7cbf95\n0x7cbfa7"]
    BB2["Block 2\n0x7cbfac\n0x7cbfbd"]
    BB3["Block 3\n0x7cbfc2\n0x7cbfcd"]
    BB4["Block 4\n0x7cbfbf\n0x7cbfc1"]
    BB5["Block 5\n0x7cbfa9\n0x7cbfab"]
    BB6["Block 6\n0x7cbf92\n0x7cbf94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbf70 | 0x7cbf90 | 0 | 2 |
| 1 | 0x7cbf95 | 0x7cbfa7 | 1 | 2 |
| 2 | 0x7cbfac | 0x7cbfbd | 1 | 2 |
| 3 | 0x7cbfc2 | 0x7cbfcd | 1 | 0 |
| 4 | 0x7cbfbf | 0x7cbfc1 | 1 | 0 |
| 5 | 0x7cbfa9 | 0x7cbfab | 1 | 0 |
| 6 | 0x7cbf92 | 0x7cbf94 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cbf70["FUN_007cbf70"]
    None_callee[""]
    FUN_007cbf70 --->|"indirect"| None_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007cbf70 -->|"call"| FUN_007ec9d0_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007cbf70 -->|"call"| FUN_007ed540_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cbf83` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7cbf9d` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7cbfb3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cc898` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc978f4` | — | FUN_007cbf70 | — | READ | Yes | Yes |
