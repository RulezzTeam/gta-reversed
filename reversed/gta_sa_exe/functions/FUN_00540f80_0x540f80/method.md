# Function: `FUN_00540f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540f80` |
| **Signature** | `undefined FUN_00540f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x540f80\n0x540f96"]
    BB1["Block 1\n0x540f98\n0x540fa2"]
    BB2["Block 2\n0x540fa5\n0x540fad"]
    BB3["Block 3\n0x540faf\n0x540faf"]
    BB4["Block 4\n0x540fb1\n0x540fb4"]
    BB5["Block 5\n0x540fb6\n0x540fbe"]
    BB6["Block 6\n0x540fc0\n0x540fca"]
    BB7["Block 7\n0x540fdf\n0x540feb"]
    BB8["Block 8\n0x540fed\n0x540ff2"]
    BB9["Block 9\n0x540ff4\n0x540ff4"]
    BB10["Block 10\n0x540ff6\n0x540ff9"]
    BB11["Block 11\n0x541035\n0x54103b"]
    BB12["Block 12\n0x540ffb\n0x540fff"]
    BB13["Block 13\n0x54101b\n0x541030"]
    BB14["Block 14\n0x541001\n0x541016"]
    BB15["Block 15\n0x540fcc\n0x540fcf"]
    BB16["Block 16\n0x540fd8\n0x540fde"]
    BB17["Block 17\n0x540fd1\n0x540fd7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540f80 | 0x540f96 | 0 | 2 |
| 1 | 0x540f98 | 0x540fa2 | 1 | 1 |
| 2 | 0x540fa5 | 0x540fad | 2 | 2 |
| 3 | 0x540faf | 0x540faf | 1 | 1 |
| 4 | 0x540fb1 | 0x540fb4 | 2 | 2 |
| 5 | 0x540fb6 | 0x540fbe | 1 | 2 |
| 6 | 0x540fc0 | 0x540fca | 1 | 2 |
| 7 | 0x540fdf | 0x540feb | 2 | 2 |
| 8 | 0x540fed | 0x540ff2 | 1 | 2 |
| 9 | 0x540ff4 | 0x540ff4 | 1 | 1 |
| 10 | 0x540ff6 | 0x540ff9 | 2 | 2 |
| 11 | 0x541035 | 0x54103b | 2 | 0 |
| 12 | 0x540ffb | 0x540fff | 1 | 2 |
| 13 | 0x54101b | 0x541030 | 1 | 0 |
| 14 | 0x541001 | 0x541016 | 1 | 0 |
| 15 | 0x540fcc | 0x540fcf | 2 | 2 |
| 16 | 0x540fd8 | 0x540fde | 1 | 0 |
| 17 | 0x540fd1 | 0x540fd7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `sVar1` | local | 3 |
| `uVar2` | local | 9 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x50a850, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540f80["FUN_00540f80"]
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_00540f80
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_00540f80
    FUN_0050f970_caller["FUN_0050f970"]
    FUN_0050f970_caller --> FUN_00540f80
    FUN_0050a850_callee["FUN_0050a850"]
    FUN_00540f80 -->|"call"| FUN_0050a850_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540f80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540f80 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_0050f970` | `—` | `0x50f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050a850` | `—` | `0x50a850` | `0x540fe4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x541016` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x541030` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528e50` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fb62` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ef28` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
