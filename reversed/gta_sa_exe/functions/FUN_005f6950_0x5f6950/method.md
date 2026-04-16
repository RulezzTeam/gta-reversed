# Function: `FUN_005f6950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6950` |
| **Signature** | `undefined FUN_005f6950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6950\n0x5f6977"]
    BB1["Block 1\n0x5f6982\n0x5f6985"]
    BB2["Block 2\n0x5f6990\n0x5f6994"]
    BB3["Block 3\n0x5f6987\n0x5f698f"]
    BB4["Block 4\n0x5f6979\n0x5f6981"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6950 | 0x5f6977 | 0 | 2 |
| 1 | 0x5f6982 | 0x5f6985 | 1 | 2 |
| 2 | 0x5f6990 | 0x5f6994 | 1 | 0 |
| 3 | 0x5f6987 | 0x5f698f | 1 | 0 |
| 4 | 0x5f6979 | 0x5f6981 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6950["FUN_005f6950"]
    FUN_005fb9c0_caller["FUN_005fb9c0"]
    FUN_005fb9c0_caller --> FUN_005f6950
    FUN_005f8020_caller["FUN_005f8020"]
    FUN_005f8020_caller --> FUN_005f6950
    _rand_callee["_rand"]
    FUN_005f6950 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f6950 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb9c0` | `—` | `0x5fb9c0` |
| `FUN_005f8020` | `—` | `0x5f8020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5f6951` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f696f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fba3d` | FUN_005fb9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f80b6` | FUN_005f8020 | — | UNCONDITIONAL_CALL | Yes | Yes |
