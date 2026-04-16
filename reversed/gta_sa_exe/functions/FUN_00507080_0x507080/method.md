# Function: `FUN_00507080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507080` |
| **Signature** | `undefined FUN_00507080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x507080\n0x507093"]
    BB1["Block 1\n0x507133\n0x507136"]
    BB2["Block 2\n0x50713f\n0x507140"]
    BB3["Block 3\n0x507138\n0x507138"]
    BB4["Block 4\n0x507099\n0x5070a5"]
    BB5["Block 5\n0x5070a5\n0x5070a5"]
    BB6["Block 6\n0x5070b0\n0x5070db"]
    BB7["Block 7\n0x5070dd\n0x5070e7"]
    BB8["Block 8\n0x5070e9\n0x5070f0"]
    BB9["Block 9\n0x5070f2\n0x507103"]
    BB10["Block 10\n0x507108\n0x507110"]
    BB11["Block 11\n0x507113\n0x50711a"]
    BB12["Block 12\n0x50711c\n0x507130"]
    BB13["Block 13\n0x50713c\n0x507140"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507080 | 0x507093 | 0 | 2 |
| 1 | 0x507133 | 0x507136 | 1 | 2 |
| 2 | 0x50713f | 0x507140 | 1 | 0 |
| 3 | 0x507138 | 0x507138 | 1 | 1 |
| 4 | 0x507099 | 0x5070a5 | 1 | 1 |
| 5 | 0x5070a5 | 0x5070a5 | 2 | 2 |
| 6 | 0x5070b0 | 0x5070db | 1 | 1 |
| 7 | 0x5070dd | 0x5070e7 | 1 | 2 |
| 8 | 0x5070e9 | 0x5070f0 | 1 | 2 |
| 9 | 0x5070f2 | 0x507103 | 1 | 1 |
| 10 | 0x507108 | 0x507110 | 2 | 0 |
| 11 | 0x507113 | 0x50711a | 1 | 2 |
| 12 | 0x50711c | 0x507130 | 1 | 0 |
| 13 | 0x50713c | 0x507140 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbe80, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4dbfb0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4e9800, 8) |
| call_arg | callee: (ram, 0x4eb3c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4e9800, 8) |
| call_arg | callee: (ram, 0x4f4ed0, 8) |
| call_arg | callee: (ram, 0x4eb550, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507080["FUN_00507080"]
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_00507080
    FUN_005071a0_caller["FUN_005071a0"]
    FUN_005071a0_caller --> FUN_00507080
    FUN_004dbe80_callee["FUN_004dbe80"]
    FUN_00507080 -->|"call"| FUN_004dbe80_callee
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507080 -->|"call"| FUN_004dbeb0_callee
    FUN_004d8f60_callee["FUN_004d8f60"]
    FUN_00507080 -->|"call"| FUN_004d8f60_callee
    FUN_004dbfb0_callee["FUN_004dbfb0"]
    FUN_00507080 -->|"call"| FUN_004dbfb0_callee
    FUN_004d9870_callee["FUN_004d9870"]
    FUN_00507080 -->|"call"| FUN_004d9870_callee
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507080 -->|"call"| FUN_004dbeb0_callee
    FUN_004e9800_callee["FUN_004e9800"]
    FUN_00507080 -->|"call"| FUN_004e9800_callee
    FUN_004eb3c0_callee["FUN_004eb3c0"]
    FUN_00507080 -->|"call"| FUN_004eb3c0_callee
    FUN_004e9800_callee["FUN_004e9800"]
    FUN_00507080 -->|"call"| FUN_004e9800_callee
    thunk_FUN_00405b0e_callee["thunk_FUN_00405b0e"]
    FUN_00507080 -->|"call"| thunk_FUN_00405b0e_callee
    thunk_FUN_004eb557_callee["thunk_FUN_004eb557"]
    FUN_00507080 -->|"call"| thunk_FUN_004eb557_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_005071a0` | `—` | `0x5071a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dbe80` | `—` | `0x4dbe80` | `0x507088` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x50709e` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x5070b5` | No | No |  |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` | `0x5070c0` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x5070ca` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x5070d4` | No | No |  |
| `FUN_004e9800` | `—` | `0x4e9800` | `0x5070e9` | No | No |  |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` | `0x507103` | No | No |  |
| `FUN_004e9800` | `—` | `0x4e9800` | `0x507113` | No | No |  |
| `thunk_FUN_00405b0e` | `—` | `0x4f4ed0` | `0x50711c` | No | Yes | FUN_00405b0e |
| `thunk_FUN_004eb557` | `—` | `0x4eb550` | `0x507127` | No | Yes | FUN_004eb557 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5aff75` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5071a2` | FUN_005071a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
