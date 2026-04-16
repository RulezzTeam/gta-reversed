# Function: `FUN_005cfac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cfac0` |
| **Signature** | `undefined FUN_005cfac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5cfac0\n0x5cfacb"]
    BB1["Block 1\n0x5cfacd\n0x5cfad0"]
    BB2["Block 2\n0x5cfaef\n0x5cfaf8"]
    BB3["Block 3\n0x5cfafa\n0x5cfb08"]
    BB4["Block 4\n0x5cfb0b\n0x5cfb12"]
    BB5["Block 5\n0x5cfad2\n0x5cfad5"]
    BB6["Block 6\n0x5cfad7\n0x5cfaed"]
    BB7["Block 7\n0x5cfb18\n0x5cfb23"]
    BB8["Block 8\n0x5cfb23\n0x5cfb23"]
    BB9["Block 9\n0x5cfb30\n0x5cfb40"]
    BB10["Block 10\n0x5cfb42\n0x5cfb47"]
    BB11["Block 11\n0x5cfb49\n0x5cfb5e"]
    BB12["Block 12\n0x5cfb61\n0x5cfb72"]
    BB13["Block 13\n0x5cfb74\n0x5cfb7e"]
    BB14["Block 14\n0x5cfb81\n0x5cfb8a"]
    BB15["Block 15\n0x5cfb8c\n0x5cfba4"]
    BB16["Block 16\n0x5cfba8\n0x5cfbc3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cfac0 | 0x5cfacb | 0 | 2 |
| 1 | 0x5cfacd | 0x5cfad0 | 1 | 2 |
| 2 | 0x5cfaef | 0x5cfaf8 | 2 | 2 |
| 3 | 0x5cfafa | 0x5cfb08 | 1 | 1 |
| 4 | 0x5cfb0b | 0x5cfb12 | 2 | 1 |
| 5 | 0x5cfad2 | 0x5cfad5 | 1 | 2 |
| 6 | 0x5cfad7 | 0x5cfaed | 1 | 1 |
| 7 | 0x5cfb18 | 0x5cfb23 | 3 | 1 |
| 8 | 0x5cfb23 | 0x5cfb23 | 2 | 2 |
| 9 | 0x5cfb30 | 0x5cfb40 | 1 | 2 |
| 10 | 0x5cfb42 | 0x5cfb47 | 2 | 2 |
| 11 | 0x5cfb49 | 0x5cfb5e | 1 | 1 |
| 12 | 0x5cfb61 | 0x5cfb72 | 2 | 2 |
| 13 | 0x5cfb74 | 0x5cfb7e | 1 | 1 |
| 14 | 0x5cfb81 | 0x5cfb8a | 2 | 2 |
| 15 | 0x5cfb8c | 0x5cfba4 | 2 | 1 |
| 16 | 0x5cfba8 | 0x5cfbc3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c6b50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cfac0["FUN_005cfac0"]
    FUN_005d0470_caller["FUN_005d0470"]
    FUN_005d0470_caller --> FUN_005cfac0
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfac0 --->|"indirect"| None_callee
    FUN_005c6b50_callee["FUN_005c6b50"]
    FUN_005cfac0 -->|"call"| FUN_005c6b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0470` | `—` | `0x5d0470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfaeb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfb06` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfb12` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfb31` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfb5c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfb6a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfb7c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfb93` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfbaf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfbb6` | Yes | No |  |
| `FUN_005c6b50` | `—` | `0x5c6b50` | `0x5cfbba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d054b` | FUN_005d0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
