# Function: `FUN_0062eb80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62eb80` |
| **Signature** | `undefined FUN_0062eb80(void)` |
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
    BB0["Block 0\n0x62eb80\n0x62eb85"]
    BB1["Block 1\n0x62eb95\n0x62eb97"]
    BB2["Block 2\n0x62eb88\n0x62eb88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62eb80 | 0x62eb85 | 0 | 2 |
| 1 | 0x62eb95 | 0x62eb97 | 1 | 0 |
| 2 | 0x62eb88 | 0x62eb88 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40131c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062eb80["FUN_0062eb80"]
    FUN_00638296_caller["FUN_00638296"]
    FUN_00638296_caller --> FUN_0062eb80
    FUN_0040131c_callee["FUN_0040131c"]
    FUN_0062eb80 -->|"call"| FUN_0040131c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00638296` | `—` | `0x638296` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040131c` | `—` | `0x40131c` | `0x62eb88` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63836e` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638388` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6383a7` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
