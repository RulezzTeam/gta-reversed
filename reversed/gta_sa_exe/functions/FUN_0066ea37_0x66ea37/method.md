# Function: `FUN_0066ea37`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ea37` |
| **Signature** | `undefined FUN_0066ea37(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x66ea37\n0x66ead8"]
    BB1["Block 1\n0x66eada\n0x66eae9"]
    BB2["Block 2\n0x66eaec\n0x66eaf8"]
    BB3["Block 3\n0x66eafe\n0x66eafe"]
    BB4["Block 4\n0x66eafa\n0x66eafc"]
    BB5["Block 5\n0x66eb00\n0x66eb0f"]
    BB6["Block 6\n0x66eb2d\n0x66eb2d"]
    BB7["Block 7\n0x66eb11\n0x66eb1b"]
    BB8["Block 8\n0x66eb20\n0x66eb29"]
    BB9["Block 9\n0x66eb2f\n0x66eb52"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ea37 | 0x66ead8 | 0 | 2 |
| 1 | 0x66eada | 0x66eae9 | 1 | 1 |
| 2 | 0x66eaec | 0x66eaf8 | 2 | 2 |
| 3 | 0x66eafe | 0x66eafe | 1 | 1 |
| 4 | 0x66eafa | 0x66eafc | 1 | 1 |
| 5 | 0x66eb00 | 0x66eb0f | 2 | 2 |
| 6 | 0x66eb2d | 0x66eb2d | 1 | 1 |
| 7 | 0x66eb11 | 0x66eb1b | 1 | 1 |
| 8 | 0x66eb20 | 0x66eb29 | 2 | 2 |
| 9 | 0x66eb2f | 0x66eb52 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_10` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puVar3` | local | 6 |
| `puVar4` | local | 3 |
| `pvStack_4` | local | 4 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | byte |
| parameter | param_9 | undefined4 |
| parameter | param_10 | byte |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000e3, 4) |
| global_write | addr: (unique, 0x100000e7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000eb, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41b7c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41b860, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000ff, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0066ea37["FUN_0066ea37"]
    FUN_00407441_caller["FUN_00407441"]
    FUN_00407441_caller --> FUN_0066ea37
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0066ea37 -->|"call"| FUN_0061a3b0_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_0066ea37 -->|"call"| thunk_FUN_00409aed_callee
    FUN_0041b860_callee["FUN_0041b860"]
    FUN_0066ea37 -->|"call"| FUN_0041b860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407441` | `—` | `0x407441` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x66ea4e` | No | No |  |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x66eaee` | No | Yes | FUN_00409aed |
| `FUN_0041b860` | `—` | `0x41b860` | `0x66eb05` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407455` | FUN_00407441 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0066ea37 | — | READ | Yes | Yes |
