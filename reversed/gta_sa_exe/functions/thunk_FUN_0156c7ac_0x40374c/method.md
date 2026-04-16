# Function: `thunk_FUN_0156c7ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40374c` |
| **Signature** | `undefined thunk_FUN_0156c7ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c7ac` @ `0x156c7ac` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x40374c\n0x156c7d3"]
    BB1["Block 1\n0x156c7d5\n0x156c7d5"]
    BB2["Block 2\n0x156c7dd\n0x156c7f6"]
    BB3["Block 3\n0x156c7fc\n0x156c80c"]
    BB4["Block 4\n0x156c87f\n0x156c88a"]
    BB5["Block 5\n0x156c80e\n0x156c812"]
    BB6["Block 6\n0x156c872\n0x156c87d"]
    BB7["Block 7\n0x156c814\n0x156c82e"]
    BB8["Block 8\n0x156c833\n0x156c866"]
    BB9["Block 9\n0x156c88d\n0x156c8a7"]
    BB10["Block 10\n0x156c8ad\n0x156c8b5"]
    BB11["Block 11\n0x156c8b7\n0x156c8bd"]
    BB12["Block 12\n0x156c8bf\n0x156c8d5"]
    BB13["Block 13\n0x156c8d7\n0x156c8dc"]
    BB14["Block 14\n0x156c8f2\n0x156c8f5"]
    BB15["Block 15\n0x156c8f7\n0x156c900"]
    BB16["Block 16\n0x156c904\n0x156c912"]
    BB17["Block 17\n0x156c8de\n0x156c8f0"]
    BB18["Block 18\n0x156c915\n0x156c918"]
    BB19["Block 19\n0x156c91a\n0x156c922"]
    BB20["Block 20\n0x156c924\n0x156c92e"]
    BB21["Block 21\n0x156c930\n0x156c948"]
    BB22["Block 22\n0x156c949\n0x156c960"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40374c | 0x156c7d3 | 0 | 2 |
| 1 | 0x156c7d5 | 0x156c7d5 | 1 | 1 |
| 2 | 0x156c7dd | 0x156c7f6 | 2 | 2 |
| 3 | 0x156c7fc | 0x156c80c | 2 | 2 |
| 4 | 0x156c87f | 0x156c88a | 1 | 1 |
| 5 | 0x156c80e | 0x156c812 | 1 | 2 |
| 6 | 0x156c872 | 0x156c87d | 1 | 1 |
| 7 | 0x156c814 | 0x156c82e | 1 | 1 |
| 8 | 0x156c833 | 0x156c866 | 2 | 2 |
| 9 | 0x156c88d | 0x156c8a7 | 3 | 2 |
| 10 | 0x156c8ad | 0x156c8b5 | 2 | 2 |
| 11 | 0x156c8b7 | 0x156c8bd | 1 | 1 |
| 12 | 0x156c8bf | 0x156c8d5 | 2 | 2 |
| 13 | 0x156c8d7 | 0x156c8dc | 2 | 2 |
| 14 | 0x156c8f2 | 0x156c8f5 | 1 | 2 |
| 15 | 0x156c8f7 | 0x156c900 | 1 | 1 |
| 16 | 0x156c904 | 0x156c912 | 2 | 1 |
| 17 | 0x156c8de | 0x156c8f0 | 1 | 1 |
| 18 | 0x156c915 | 0x156c918 | 2 | 2 |
| 19 | 0x156c91a | 0x156c922 | 1 | 2 |
| 20 | 0x156c924 | 0x156c92e | 2 | 2 |
| 21 | 0x156c930 | 0x156c948 | 2 | 0 |
| 22 | 0x156c949 | 0x156c960 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_68` | local | 13 |
| `bVar3` | local | 1 |
| `iStack_6c` | local | 6 |
| `iVar6` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pbVar1` | local | 1 |
| `pbVar2` | local | 1 |
| `puVar4` | local | 4 |
| `uStack_70` | local | 6 |
| `uStack_78` | local | 12 |
| `uStack_7c` | local | 16 |
| `uStack_80` | local | 15 |
| `uStack_84` | local | 15 |
| `uStack_88` | local | 16 |
| `uVar5` | local | 10 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x403b7d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x403b7d, 8) |
| call_arg | callee: (ram, 0x403638, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x403638, 8) |
| call_arg | callee: (ram, 0x403b7d, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c7ac["thunk_FUN_0156c7ac"]
    FUN_00403b03_caller["FUN_00403b03"]
    FUN_00403b03_caller --> thunk_FUN_0156c7ac
    FUN_00403b7d_callee["FUN_00403b7d"]
    thunk_FUN_0156c7ac -->|"call"| FUN_00403b7d_callee
    FUN_00403b7d_callee["FUN_00403b7d"]
    thunk_FUN_0156c7ac -->|"call"| FUN_00403b7d_callee
    FUN_00403638_callee["FUN_00403638"]
    thunk_FUN_0156c7ac -->|"call"| FUN_00403638_callee
    FUN_00403638_callee["FUN_00403638"]
    thunk_FUN_0156c7ac -->|"call"| FUN_00403638_callee
    FUN_00403b7d_callee["FUN_00403b7d"]
    thunk_FUN_0156c7ac -->|"call"| FUN_00403b7d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403b03` | `—` | `0x403b03` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403b7d` | `—` | `0x403b7d` | `0x156c81a` | No | No |  |
| `FUN_00403b7d` | `—` | `0x403b7d` | `0x156c875` | No | No |  |
| `FUN_00403638` | `—` | `0x403638` | `0x156c885` | No | No |  |
| `FUN_00403638` | `—` | `0x403638` | `0x156c8e8` | No | No |  |
| `FUN_00403b7d` | `—` | `0x403b7d` | `0x156c90d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403b5b` | FUN_00403b03 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c7ac` | FUN_0156c7ac | thunk_FUN_0156c7ac | — | UNCONDITIONAL_JUMP | No | Yes |
