# Function: `FUN_005c5ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5ec0` |
| **Signature** | `undefined FUN_005c5ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5ec0\n0x5c5ef5"]
    BB1["Block 1\n0x5c5ef7\n0x5c5f00"]
    BB2["Block 2\n0x5c5f02\n0x5c5f0c"]
    BB3["Block 3\n0x5c5f0f\n0x5c5f23"]
    BB4["Block 4\n0x5c5f25\n0x5c5f2e"]
    BB5["Block 5\n0x5c5f30\n0x5c5f3a"]
    BB6["Block 6\n0x5c5f3d\n0x5c5f51"]
    BB7["Block 7\n0x5c5f53\n0x5c5f5c"]
    BB8["Block 8\n0x5c5f5e\n0x5c5f68"]
    BB9["Block 9\n0x5c5f6b\n0x5c5f7f"]
    BB10["Block 10\n0x5c5f81\n0x5c5f8a"]
    BB11["Block 11\n0x5c5f8c\n0x5c5f96"]
    BB12["Block 12\n0x5c5f99\n0x5c5fad"]
    BB13["Block 13\n0x5c5faf\n0x5c5fb8"]
    BB14["Block 14\n0x5c5fba\n0x5c5fc4"]
    BB15["Block 15\n0x5c5fc7\n0x5c5fe3"]
    BB16["Block 16\n0x5c5ff8\n0x5c5ffd"]
    BB17["Block 17\n0x5c5fe5\n0x5c5fed"]
    BB18["Block 18\n0x5c5ff3\n0x5c5ff6"]
    BB19["Block 19\n0x5c5fef\n0x5c5ff1"]
    BB20["Block 20\n0x5c6000\n0x5c600c"]
    BB21["Block 21\n0x5c600e\n0x5c6017"]
    BB22["Block 22\n0x5c6019\n0x5c6023"]
    BB23["Block 23\n0x5c6026\n0x5c6029"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5ec0 | 0x5c5ef5 | 0 | 2 |
| 1 | 0x5c5ef7 | 0x5c5f00 | 1 | 2 |
| 2 | 0x5c5f02 | 0x5c5f0c | 1 | 1 |
| 3 | 0x5c5f0f | 0x5c5f23 | 3 | 2 |
| 4 | 0x5c5f25 | 0x5c5f2e | 1 | 2 |
| 5 | 0x5c5f30 | 0x5c5f3a | 1 | 1 |
| 6 | 0x5c5f3d | 0x5c5f51 | 3 | 2 |
| 7 | 0x5c5f53 | 0x5c5f5c | 1 | 2 |
| 8 | 0x5c5f5e | 0x5c5f68 | 1 | 1 |
| 9 | 0x5c5f6b | 0x5c5f7f | 3 | 2 |
| 10 | 0x5c5f81 | 0x5c5f8a | 1 | 2 |
| 11 | 0x5c5f8c | 0x5c5f96 | 1 | 1 |
| 12 | 0x5c5f99 | 0x5c5fad | 3 | 2 |
| 13 | 0x5c5faf | 0x5c5fb8 | 1 | 2 |
| 14 | 0x5c5fba | 0x5c5fc4 | 1 | 1 |
| 15 | 0x5c5fc7 | 0x5c5fe3 | 3 | 2 |
| 16 | 0x5c5ff8 | 0x5c5ffd | 1 | 1 |
| 17 | 0x5c5fe5 | 0x5c5fed | 1 | 2 |
| 18 | 0x5c5ff3 | 0x5c5ff6 | 1 | 1 |
| 19 | 0x5c5fef | 0x5c5ff1 | 1 | 1 |
| 20 | 0x5c6000 | 0x5c600c | 3 | 2 |
| 21 | 0x5c600e | 0x5c6017 | 1 | 2 |
| 22 | 0x5c6019 | 0x5c6023 | 1 | 1 |
| 23 | 0x5c6026 | 0x5c6029 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 6 |
| `iVar1` | local | 6 |
| `in_EAX` | local | 1 |
| `piVar3` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c54f0, 8) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c5ec0["FUN_005c5ec0"]
    FUN_005c60b0_caller["FUN_005c60b0"]
    FUN_005c60b0_caller --> FUN_005c5ec0
    FUN_005c54f0_callee["FUN_005c54f0"]
    FUN_005c5ec0 -->|"call"| FUN_005c54f0_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5ec0 -->|"call"| FUN_005c5560_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5ec0 -->|"call"| FUN_005c5560_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5ec0 -->|"call"| FUN_005c5560_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5ec0 -->|"call"| FUN_005c5560_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ec0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c60b0` | `—` | `0x5c60b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `—` | `0x5c54f0` | `0x5c5eca` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5ed7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5ef8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5f0a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5f26` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5f38` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5f54` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5f66` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5f82` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5f94` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5fb0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5fc2` | Yes | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5fcc` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5fd3` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5fd8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c600f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6021` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c60ef` | FUN_005c60b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
