# Function: `FUN_00562470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562470` |
| **Signature** | `undefined FUN_00562470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x562470\n0x562477"]
    BB1["Block 1\n0x56247d\n0x562489"]
    BB2["Block 2\n0x56248b\n0x56248b"]
    BB3["Block 3\n0x56248d\n0x562490"]
    BB4["Block 4\n0x562495\n0x56249f"]
    BB5["Block 5\n0x5624a1\n0x5624a6"]
    BB6["Block 6\n0x5624f8\n0x562504"]
    BB7["Block 7\n0x5624e9\n0x5624f5"]
    BB8["Block 8\n0x5624da\n0x5624e6"]
    BB9["Block 9\n0x5624cb\n0x5624d7"]
    BB10["Block 10\n0x5624bc\n0x5624c8"]
    BB11["Block 11\n0x5624ad\n0x5624b9"]
    BB12["Block 12\n0x562507\n0x562507"]
    BB13["Block 13\n0x56250d\n0x562512"]
    BB14["Block 14\n0x562513\n0x562513"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562470 | 0x562477 | 0 | 2 |
| 1 | 0x56247d | 0x562489 | 1 | 2 |
| 2 | 0x56248b | 0x56248b | 1 | 1 |
| 3 | 0x56248d | 0x562490 | 2 | 1 |
| 4 | 0x562495 | 0x56249f | 2 | 2 |
| 5 | 0x5624a1 | 0x5624a6 | 1 | 8 |
| 6 | 0x5624f8 | 0x562504 | 1 | 0 |
| 7 | 0x5624e9 | 0x5624f5 | 1 | 0 |
| 8 | 0x5624da | 0x5624e6 | 1 | 0 |
| 9 | 0x5624cb | 0x5624d7 | 1 | 0 |
| 10 | 0x5624bc | 0x5624c8 | 1 | 0 |
| 11 | 0x5624ad | 0x5624b9 | 1 | 0 |
| 12 | 0x562507 | 0x562507 | 1 | 1 |
| 13 | 0x56250d | 0x562512 | 2 | 1 |
| 14 | 0x562513 | 0x562513 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562470["FUN_00562470"]
    FUN_00562570_caller["FUN_00562570"]
    FUN_00562570_caller --> FUN_00562470
    FUN_00562540_caller["FUN_00562540"]
    FUN_00562540_caller --> FUN_00562470
    FUN_00609f10_caller["FUN_00609f10"]
    FUN_00609f10_caller --> FUN_00562470
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562470 -->|"call"| FUN_00561c90_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562470 -->|"call"| FUN_00561c90_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562470 -->|"call"| FUN_00561c90_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562470 -->|"call"| FUN_00561c90_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562470 -->|"call"| FUN_00561c90_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562470 -->|"call"| FUN_00561c90_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562470 -->|"call"| FUN_00561c90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562570` | `—` | `0x562570` |
| `FUN_00562540` | `—` | `0x562540` |
| `FUN_00609f10` | `—` | `0x609f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00561c90` | `—` | `0x561c90` | `0x5624b3` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x5624c2` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x5624d1` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x5624e0` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x5624ef` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x5624fe` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x56250d` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56257e` | FUN_00562570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56258f` | FUN_00562570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609f1e` | FUN_00609f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609f27` | FUN_00609f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666ecd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56255c` | FUN_00562540 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x969171` | — | FUN_00562470 | — | READ | Yes | Yes |
