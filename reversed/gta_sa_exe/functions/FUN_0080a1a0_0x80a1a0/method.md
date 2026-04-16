# Function: `FUN_0080a1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a1a0` |
| **Signature** | `undefined FUN_0080a1a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x80a1a0\n0x80a1ab"]
    BB1["Block 1\n0x80a1b1\n0x80a1c5"]
    BB2["Block 2\n0x80a1c7\n0x80a1e4"]
    BB3["Block 3\n0x80a22a\n0x80a230"]
    BB4["Block 4\n0x80a233\n0x80a237"]
    BB5["Block 5\n0x80a1e6\n0x80a225"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a1a0 | 0x80a1ab | 0 | 2 |
| 1 | 0x80a1b1 | 0x80a1c5 | 1 | 2 |
| 2 | 0x80a1c7 | 0x80a1e4 | 1 | 2 |
| 3 | 0x80a22a | 0x80a230 | 2 | 1 |
| 4 | 0x80a233 | 0x80a237 | 2 | 0 |
| 5 | 0x80a1e6 | 0x80a225 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8057b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x806990, 8) |
| call_arg | callee: (ram, 0x80e9a0, 8) |
| call_arg | callee: (ram, 0x806be0, 8) |
| call_arg | callee: (ram, 0x805f40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x80e020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x805820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080a1a0["FUN_0080a1a0"]
    FUN_008057b0_callee["FUN_008057b0"]
    FUN_0080a1a0 -->|"call"| FUN_008057b0_callee
    FUN_00806990_callee["FUN_00806990"]
    FUN_0080a1a0 -->|"call"| FUN_00806990_callee
    FUN_0080e9a0_callee["FUN_0080e9a0"]
    FUN_0080a1a0 -->|"call"| FUN_0080e9a0_callee
    FUN_00806be0_callee["FUN_00806be0"]
    FUN_0080a1a0 -->|"call"| FUN_00806be0_callee
    FUN_00805f40_callee["FUN_00805f40"]
    FUN_0080a1a0 -->|"call"| FUN_00805f40_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a1a0 -->|"call"| FUN_007efb10_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a1a0 -->|"call"| FUN_007efb10_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a1a0 -->|"call"| FUN_007efb10_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a1a0 -->|"call"| FUN_007efb10_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a1a0 -->|"call"| FUN_007efb10_callee
    FUN_0080e020_callee["FUN_0080e020"]
    FUN_0080a1a0 -->|"call"| FUN_0080e020_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_0080a1a0 -->|"call"| FUN_00805820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008057b0` | `—` | `0x8057b0` | `0x80a1a2` | No | No |  |
| `FUN_00806990` | `—` | `0x806990` | `0x80a1b9` | No | No |  |
| `FUN_0080e9a0` | `—` | `0x80e9a0` | `0x80a1c9` | No | No |  |
| `FUN_00806be0` | `—` | `0x806be0` | `0x80a1d2` | No | No |  |
| `FUN_00805f40` | `—` | `0x805f40` | `0x80a1d8` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a1fb` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a203` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a20b` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a213` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a21b` | No | No |  |
| `FUN_0080e020` | `—` | `0x80e020` | `0x80a225` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x80a22b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7efe7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
