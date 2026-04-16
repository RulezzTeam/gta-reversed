# Function: `FUN_005dd6c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd6c0` |
| **Signature** | `undefined FUN_005dd6c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd6c0\n0x5dd6da"]
    BB1["Block 1\n0x5dd6e0\n0x5dd6e0"]
    BB2["Block 2\n0x5dd6e0\n0x5dd6e0"]
    BB3["Block 3\n0x5dd6e2\n0x5dd6eb"]
    BB4["Block 4\n0x5dd6f1\n0x5dd6fc"]
    BB5["Block 5\n0x5dd700\n0x5dd74b"]
    BB6["Block 6\n0x5dd74d\n0x5dd75d"]
    BB7["Block 7\n0x5dd75f\n0x5dd778"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd6c0 | 0x5dd6da | 0 | 1 |
| 1 | 0x5dd6e0 | 0x5dd6e0 | 2 | 2 |
| 2 | 0x5dd6e0 | 0x5dd6e0 | 1 | 1 |
| 3 | 0x5dd6e2 | 0x5dd6eb | 1 | 1 |
| 4 | 0x5dd6f1 | 0x5dd6fc | 2 | 1 |
| 5 | 0x5dd700 | 0x5dd74b | 2 | 2 |
| 6 | 0x5dd74d | 0x5dd75d | 1 | 2 |
| 7 | 0x5dd75f | 0x5dd778 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 6 |
| `puStack_8` | local | 3 |
| `puVar2` | local | 4 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| global_write | addr: (unique, 0x10000095, 4) |
| global_write | addr: (unique, 0x10000099, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |
| global_write | addr: (unique, 0x100000b1, 4) |
| global_write | addr: (unique, 0x100000b5, 4) |
| global_write | addr: (unique, 0x100000b9, 4) |
| global_write | addr: (unique, 0x100000bd, 4) |
| call_arg | callee: (ram, 0x5dd3b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dd6c0["FUN_005dd6c0"]
    FUN_005dd780_caller["FUN_005dd780"]
    FUN_005dd780_caller --> FUN_005dd6c0
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005dd6c0 -->|"call"| FUN_007170c0_callee
    FUN_005dd3b0_callee["FUN_005dd3b0"]
    FUN_005dd6c0 -->|"call"| FUN_005dd3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dd780` | `—` | `0x5dd780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5dd721` | No | No |  |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` | `0x5dd764` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd783` | FUN_005dd780 | — | UNCONDITIONAL_CALL | Yes | Yes |
