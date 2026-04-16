# Function: `FUN_0065f590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f590` |
| **Signature** | `undefined FUN_0065f590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x65f590\n0x65f5af"]
    BB1["Block 1\n0x65f5b5\n0x65f5ba"]
    BB2["Block 2\n0x65f5c0\n0x65f5ca"]
    BB3["Block 3\n0x65f5d0\n0x65f5e3"]
    BB4["Block 4\n0x65f640\n0x65f658"]
    BB5["Block 5\n0x65f65e\n0x65f666"]
    BB6["Block 6\n0x65f66d\n0x65f66d"]
    BB7["Block 7\n0x65f668\n0x65f66b"]
    BB8["Block 8\n0x65f670\n0x65f6a1"]
    BB9["Block 9\n0x65f6e3\n0x65f6f5"]
    BB10["Block 10\n0x65f5e5\n0x65f5fd"]
    BB11["Block 11\n0x65f603\n0x65f63d"]
    BB12["Block 12\n0x65f6e3\n0x65f6f5"]
    BB13["Block 13\n0x65f6a4\n0x65f6bc"]
    BB14["Block 14\n0x65f6be\n0x65f6e0"]
    BB15["Block 15\n0x65f6e3\n0x65f6f5"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f590 | 0x65f5af | 0 | 2 |
| 1 | 0x65f5b5 | 0x65f5ba | 1 | 2 |
| 2 | 0x65f5c0 | 0x65f5ca | 1 | 2 |
| 3 | 0x65f5d0 | 0x65f5e3 | 1 | 2 |
| 4 | 0x65f640 | 0x65f658 | 1 | 2 |
| 5 | 0x65f65e | 0x65f666 | 1 | 2 |
| 6 | 0x65f66d | 0x65f66d | 1 | 1 |
| 7 | 0x65f668 | 0x65f66b | 1 | 1 |
| 8 | 0x65f670 | 0x65f6a1 | 2 | 0 |
| 9 | 0x65f6e3 | 0x65f6f5 | 1 | 0 |
| 10 | 0x65f5e5 | 0x65f5fd | 1 | 2 |
| 11 | 0x65f603 | 0x65f63d | 1 | 0 |
| 12 | 0x65f6e3 | 0x65f6f5 | 1 | 0 |
| 13 | 0x65f6a4 | 0x65f6bc | 2 | 2 |
| 14 | 0x65f6be | 0x65f6e0 | 1 | 0 |
| 15 | 0x65f6e3 | 0x65f6f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 10 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 12 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65eeb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66ea30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065f590["FUN_0065f590"]
    None_callee[""]
    FUN_0065f590 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065f590 -->|"call"| FUN_0061a5a0_callee
    FUN_0065eeb0_callee["FUN_0065eeb0"]
    FUN_0065f590 -->|"call"| FUN_0065eeb0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065f590 -->|"call"| FUN_0061a5a0_callee
    FUN_0066ea30_callee["FUN_0066ea30"]
    FUN_0065f590 -->|"call"| FUN_0066ea30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065f590 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0065f590 -->|"call"| FUN_0062f310_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f5c2` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65f5e7` | No | No |  |
| `FUN_0065eeb0` | `—` | `0x65eeb0` | `0x65f628` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65f642` | No | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x65f68c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65f6a6` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x65f6cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f9b8` | — | — | DATA | No | Yes |
