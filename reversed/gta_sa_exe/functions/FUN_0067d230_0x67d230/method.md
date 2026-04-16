# Function: `FUN_0067d230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67d230` |
| **Signature** | `undefined FUN_0067d230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x67d230\n0x67d253"]
    BB1["Block 1\n0x67d259\n0x67d25b"]
    BB2["Block 2\n0x67d261\n0x67d26d"]
    BB3["Block 3\n0x67d273\n0x67d27b"]
    BB4["Block 4\n0x67d281\n0x67d286"]
    BB5["Block 5\n0x67d328\n0x67d33b"]
    BB6["Block 6\n0x67d28c\n0x67d29a"]
    BB7["Block 7\n0x67d2a1\n0x67d2a1"]
    BB8["Block 8\n0x67d29c\n0x67d29f"]
    BB9["Block 9\n0x67d2a4\n0x67d2bd"]
    BB10["Block 10\n0x67d2bf\n0x67d2bf"]
    BB11["Block 11\n0x67d2c4\n0x67d2dc"]
    BB12["Block 12\n0x67d312\n0x67d325"]
    BB13["Block 13\n0x67d2de\n0x67d30f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67d230 | 0x67d253 | 0 | 2 |
| 1 | 0x67d259 | 0x67d25b | 1 | 2 |
| 2 | 0x67d261 | 0x67d26d | 1 | 2 |
| 3 | 0x67d273 | 0x67d27b | 1 | 2 |
| 4 | 0x67d281 | 0x67d286 | 1 | 2 |
| 5 | 0x67d328 | 0x67d33b | 5 | 0 |
| 6 | 0x67d28c | 0x67d29a | 1 | 2 |
| 7 | 0x67d2a1 | 0x67d2a1 | 1 | 1 |
| 8 | 0x67d29c | 0x67d29f | 1 | 1 |
| 9 | 0x67d2a4 | 0x67d2bd | 2 | 2 |
| 10 | 0x67d2bf | 0x67d2bf | 1 | 1 |
| 11 | 0x67d2c4 | 0x67d2dc | 2 | 2 |
| 12 | 0x67d312 | 0x67d325 | 1 | 0 |
| 13 | 0x67d2de | 0x67d30f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar3` | local | 2 |
| `puStack_8` | local | 4 |
| `pvStack_10` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x67a110, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067d230["FUN_0067d230"]
    None_callee[""]
    FUN_0067d230 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067d230 -->|"call"| FUN_0061a5a0_callee
    FUN_0067a110_callee["FUN_0067a110"]
    FUN_0067d230 -->|"call"| FUN_0067a110_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67d265` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67d2c6` | No | No |  |
| `FUN_0067a110` | `—` | `0x67a110` | `0x67d2f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8704d4` | — | — | DATA | No | Yes |
