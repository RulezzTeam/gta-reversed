# Function: `FUN_004f3250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3250` |
| **Signature** | `undefined FUN_004f3250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3250\n0x4f325a"]
    BB1["Block 1\n0x4f325c\n0x4f3263"]
    BB2["Block 2\n0x4f3265\n0x4f3267"]
    BB3["Block 3\n0x4f3283\n0x4f329c"]
    BB4["Block 4\n0x4f32a6\n0x4f32ac"]
    BB5["Block 5\n0x4f329e\n0x4f32a4"]
    BB6["Block 6\n0x4f32a6\n0x4f32ac"]
    BB7["Block 7\n0x4f3269\n0x4f326b"]
    BB8["Block 8\n0x4f326d\n0x4f3282"]
    BB9["Block 9\n0x4f32ad\n0x4f32b1"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3250 | 0x4f325a | 0 | 2 |
| 1 | 0x4f325c | 0x4f3263 | 1 | 2 |
| 2 | 0x4f3265 | 0x4f3267 | 1 | 2 |
| 3 | 0x4f3283 | 0x4f329c | 2 | 2 |
| 4 | 0x4f32a6 | 0x4f32ac | 1 | 0 |
| 5 | 0x4f329e | 0x4f32a4 | 1 | 2 |
| 6 | 0x4f32a6 | 0x4f32ac | 1 | 0 |
| 7 | 0x4f3269 | 0x4f326b | 1 | 2 |
| 8 | 0x4f326d | 0x4f3282 | 1 | 0 |
| 9 | 0x4f32ad | 0x4f32b1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3250["FUN_004f3250"]
    FUN_004ea675_caller["FUN_004ea675"]
    FUN_004ea675_caller --> FUN_004f3250
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004f3250
    FUN_004eac30_caller["FUN_004eac30"]
    FUN_004eac30_caller --> FUN_004f3250
    FUN_004ea930_caller["FUN_004ea930"]
    FUN_004ea930_caller --> FUN_004f3250
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004f3250 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea675` | `—` | `0x4ea675` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004eac30` | `—` | `0x4eac30` |
| `FUN_004ea930` | `—` | `0x4ea930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f328a` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebbbc` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebc40` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebc65` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebc88` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea99b` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eaadd` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eaafb` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea696` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eaf62` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
