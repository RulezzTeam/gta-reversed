# Function: `FUN_005a81e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a81e0` |
| **Signature** | `undefined FUN_005a81e0(void)` |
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
    BB0["Block 0\n0x5a81e0\n0x5a8206"]
    BB1["Block 1\n0x5a820c\n0x5a8211"]
    BB2["Block 2\n0x5a8208\n0x5a820a"]
    BB3["Block 3\n0x5a8214\n0x5a8233"]
    BB4["Block 4\n0x5a8235\n0x5a825e"]
    BB5["Block 5\n0x5a8261\n0x5a8263"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a81e0 | 0x5a8206 | 0 | 2 |
| 1 | 0x5a820c | 0x5a8211 | 1 | 1 |
| 2 | 0x5a8208 | 0x5a820a | 1 | 1 |
| 3 | 0x5a8214 | 0x5a8233 | 2 | 2 |
| 4 | 0x5a8235 | 0x5a825e | 1 | 1 |
| 5 | 0x5a8261 | 0x5a8263 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x5a69d0, 8) |
| call_arg | callee: (ram, 0x5a8120, 8) |
| call_arg | callee: (ram, 0x4c4b80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4b90, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a81e0["FUN_005a81e0"]
    FUN_005a82c0_caller["FUN_005a82c0"]
    FUN_005a82c0_caller --> FUN_005a81e0
    FUN_005a8270_caller["FUN_005a8270"]
    FUN_005a8270_caller --> FUN_005a81e0
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_005a81e0 -->|"call"| FUN_005619d0_callee
    FUN_005a69d0_callee["FUN_005a69d0"]
    FUN_005a81e0 -->|"call"| FUN_005a69d0_callee
    FUN_005a8120_callee["FUN_005a8120"]
    FUN_005a81e0 -->|"call"| FUN_005a8120_callee
    FUN_004c4b80_callee["FUN_004c4b80"]
    FUN_005a81e0 -->|"call"| FUN_004c4b80_callee
    None_callee[""]
    FUN_005a81e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005a81e0 --->|"indirect"| None_callee
    FUN_004c4b90_callee["FUN_004c4b90"]
    FUN_005a81e0 -->|"call"| FUN_004c4b90_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_005a81e0 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_005a81e0 -->|"call"| FUN_00561a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a82c0` | `—` | `0x5a82c0` |
| `FUN_005a8270` | `—` | `0x5a8270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x5a81e2` | No | No |  |
| `FUN_005a69d0` | `—` | `0x5a69d0` | `0x5a8227` | No | No |  |
| `FUN_005a8120` | `—` | `0x5a8120` | `0x5a8235` | No | No |  |
| `FUN_004c4b80` | `—` | `0x4c4b80` | `0x5a823c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a8245` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a824d` | Yes | No |  |
| `FUN_004c4b90` | `—` | `0x4c4b90` | `0x5a8252` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5a8259` | No | Yes | FUN_0040ea15 |
| `FUN_00561a00` | `—` | `0x561a00` | `0x5a8263` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 22 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a834d` | FUN_005a82c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a82af` | FUN_005a8270 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
