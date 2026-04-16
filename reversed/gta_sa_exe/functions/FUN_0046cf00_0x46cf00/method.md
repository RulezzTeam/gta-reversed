# Function: `FUN_0046cf00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46cf00` |
| **Signature** | `undefined FUN_0046cf00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x46cf00\n0x46cf1a"]
    BB1["Block 1\n0x46cf20\n0x46cf4a"]
    BB2["Block 2\n0x46cf50\n0x46cf54"]
    BB3["Block 3\n0x46cf5a\n0x46cf78"]
    BB4["Block 4\n0x46cfe6\n0x46cff3"]
    BB5["Block 5\n0x46cffa\n0x46d00c"]
    BB6["Block 6\n0x46cff5\n0x46cff6"]
    BB7["Block 7\n0x46d00e\n0x46d024"]
    BB8["Block 8\n0x46cf7f\n0x46cf8b"]
    BB9["Block 9\n0x46cf8d\n0x46cf9f"]
    BB10["Block 10\n0x46cfa5\n0x46cfbe"]
    BB11["Block 11\n0x46cfd4\n0x46cfe4"]
    BB12["Block 12\n0x46cfc0\n0x46cfd2"]
    BB13["Block 13\n0x46d029\n0x46d02d"]
    BB14["Block 14\n0x46d036\n0x46d039"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46cf00 | 0x46cf1a | 0 | 2 |
| 1 | 0x46cf20 | 0x46cf4a | 1 | 1 |
| 2 | 0x46cf50 | 0x46cf54 | 2 | 2 |
| 3 | 0x46cf5a | 0x46cf78 | 1 | 3 |
| 4 | 0x46cfe6 | 0x46cff3 | 1 | 2 |
| 5 | 0x46cffa | 0x46d00c | 1 | 2 |
| 6 | 0x46cff5 | 0x46cff6 | 1 | 2 |
| 7 | 0x46d00e | 0x46d024 | 2 | 1 |
| 8 | 0x46cf7f | 0x46cf8b | 1 | 2 |
| 9 | 0x46cf8d | 0x46cf9f | 1 | 1 |
| 10 | 0x46cfa5 | 0x46cfbe | 2 | 2 |
| 11 | 0x46cfd4 | 0x46cfe4 | 1 | 1 |
| 12 | 0x46cfc0 | 0x46cfd2 | 1 | 1 |
| 13 | 0x46d029 | 0x46d02d | 7 | 2 |
| 14 | 0x46d036 | 0x46d039 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar3` | local | 1 |
| `iVar2` | local | 1 |
| `iVar6` | local | 3 |
| `piVar7` | local | 3 |
| `puVar4` | local | 1 |
| `uStack_4` | local | 8 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 8 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e250, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x46b270, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x46b3d0, 8) |
| call_arg | callee: (ram, 0x46cd80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0046cf00["FUN_0046cf00"]
    FUN_0046a000_caller["FUN_0046a000"]
    FUN_0046a000_caller --> FUN_0046cf00
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_0046cf00 -->|"call"| FUN_0056e250_callee
    FUN_0046b270_callee["FUN_0046b270"]
    FUN_0046cf00 -->|"call"| FUN_0046b270_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0046cf00 -->|"call"| FUN_004087e0_callee
    FUN_0046b3d0_callee["FUN_0046b3d0"]
    FUN_0046cf00 -->|"call"| FUN_0046b3d0_callee
    FUN_0046cd80_callee["FUN_0046cd80"]
    FUN_0046cf00 -->|"call"| FUN_0046cd80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046a000` | `—` | `0x46a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e250` | `—` | `0x56e250` | `0x46cf24` | No | No |  |
| `FUN_0046b270` | `—` | `0x46b270` | `0x46cfcd` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x46cfdc` | No | No |  |
| `FUN_0046b3d0` | `—` | `0x46b3d0` | `0x46d005` | No | No |  |
| `FUN_0046cd80` | `—` | `0x46cd80` | `0x46d024` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a067` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd74` | — | FUN_0046cf00 | — | READ | Yes | Yes |
