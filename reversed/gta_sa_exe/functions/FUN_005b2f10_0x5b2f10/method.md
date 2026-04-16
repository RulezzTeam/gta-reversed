# Function: `FUN_005b2f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2f10` |
| **Signature** | `undefined FUN_005b2f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2f10\n0x5b2f18"]
    BB1["Block 1\n0x5b2f1e\n0x5b2f33"]
    BB2["Block 2\n0x5b2f40\n0x5b2f50"]
    BB3["Block 3\n0x5b2f52\n0x5b2f60"]
    BB4["Block 4\n0x5b2f65\n0x5b2f75"]
    BB5["Block 5\n0x5b2f77\n0x5b2f85"]
    BB6["Block 6\n0x5b2f8a\n0x5b2f9a"]
    BB7["Block 7\n0x5b2f9c\n0x5b2fad"]
    BB8["Block 8\n0x5b2fb2\n0x5b2fc2"]
    BB9["Block 9\n0x5b2fc4\n0x5b2fec"]
    BB10["Block 10\n0x5b2ff1\n0x5b3006"]
    BB11["Block 11\n0x5b300e\n0x5b301a"]
    BB12["Block 12\n0x5b301b\n0x5b301e"]
    BB13["Block 13\n0x5b3020\n0x5b3034"]
    BB14["Block 14\n0x5b303a\n0x5b303a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2f10 | 0x5b2f18 | 0 | 2 |
| 1 | 0x5b2f1e | 0x5b2f33 | 1 | 2 |
| 2 | 0x5b2f40 | 0x5b2f50 | 2 | 2 |
| 3 | 0x5b2f52 | 0x5b2f60 | 1 | 1 |
| 4 | 0x5b2f65 | 0x5b2f75 | 2 | 2 |
| 5 | 0x5b2f77 | 0x5b2f85 | 1 | 1 |
| 6 | 0x5b2f8a | 0x5b2f9a | 2 | 2 |
| 7 | 0x5b2f9c | 0x5b2fad | 1 | 1 |
| 8 | 0x5b2fb2 | 0x5b2fc2 | 2 | 2 |
| 9 | 0x5b2fc4 | 0x5b2fec | 1 | 1 |
| 10 | 0x5b2ff1 | 0x5b3006 | 2 | 2 |
| 11 | 0x5b300e | 0x5b301a | 2 | 0 |
| 12 | 0x5b301b | 0x5b301e | 1 | 2 |
| 13 | 0x5b3020 | 0x5b3034 | 1 | 1 |
| 14 | 0x5b303a | 0x5b303a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4c40, 8) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b2f10["FUN_005b2f10"]
    FUN_005b51e0_caller["FUN_005b51e0"]
    FUN_005b51e0_caller --> FUN_005b2f10
    FUN_004c4c40_callee["FUN_004c4c40"]
    FUN_005b2f10 -->|"call"| FUN_004c4c40_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_005b2f10 -->|"call"| FUN_004c4bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b51e0` | `—` | `0x5b51e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c40` | `—` | `0x4c4c40` | `0x5b2fda` | No | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5b2fe7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b5321` | FUN_005b51e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc40a0` | — | FUN_005b2f10 | — | READ | Yes | Yes |
