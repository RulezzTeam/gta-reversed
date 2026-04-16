# Function: `FUN_0064f860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f860` |
| **Signature** | `undefined FUN_0064f860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x64f860\n0x64f86a"]
    BB1["Block 1\n0x64f870\n0x64f8d7"]
    BB2["Block 2\n0x64f8d9\n0x64f8f7"]
    BB3["Block 3\n0x64f8fd\n0x64f954"]
    BB4["Block 4\n0x64f956\n0x64f962"]
    BB5["Block 5\n0x64f96e\n0x64f974"]
    BB6["Block 6\n0x64f964\n0x64f96c"]
    BB7["Block 7\n0x64f977\n0x64f9c2"]
    BB8["Block 8\n0x64f9c8\n0x64f9ea"]
    BB9["Block 9\n0x64f9ec\n0x64f9f8"]
    BB10["Block 10\n0x64fa04\n0x64fa0a"]
    BB11["Block 11\n0x64f9fa\n0x64fa02"]
    BB12["Block 12\n0x64fa0d\n0x64fa59"]
    BB13["Block 13\n0x64fa5f\n0x64fa81"]
    BB14["Block 14\n0x64fa83\n0x64fa8f"]
    BB15["Block 15\n0x64fa9b\n0x64faa1"]
    BB16["Block 16\n0x64fa91\n0x64fa99"]
    BB17["Block 17\n0x64faa4\n0x64faef"]
    BB18["Block 18\n0x64faf5\n0x64fb17"]
    BB19["Block 19\n0x64fb19\n0x64fb25"]
    BB20["Block 20\n0x64fb31\n0x64fb37"]
    BB21["Block 21\n0x64fb27\n0x64fb2f"]
    BB22["Block 22\n0x64fb3a\n0x64fb86"]
    BB23["Block 23\n0x64fb8c\n0x64fba4"]
    BB24["Block 24\n0x64fba5\n0x64fba8"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f860 | 0x64f86a | 0 | 2 |
| 1 | 0x64f870 | 0x64f8d7 | 1 | 2 |
| 2 | 0x64f8d9 | 0x64f8f7 | 1 | 1 |
| 3 | 0x64f8fd | 0x64f954 | 2 | 2 |
| 4 | 0x64f956 | 0x64f962 | 1 | 2 |
| 5 | 0x64f96e | 0x64f974 | 1 | 1 |
| 6 | 0x64f964 | 0x64f96c | 1 | 1 |
| 7 | 0x64f977 | 0x64f9c2 | 2 | 1 |
| 8 | 0x64f9c8 | 0x64f9ea | 2 | 2 |
| 9 | 0x64f9ec | 0x64f9f8 | 1 | 2 |
| 10 | 0x64fa04 | 0x64fa0a | 1 | 1 |
| 11 | 0x64f9fa | 0x64fa02 | 1 | 1 |
| 12 | 0x64fa0d | 0x64fa59 | 2 | 1 |
| 13 | 0x64fa5f | 0x64fa81 | 2 | 2 |
| 14 | 0x64fa83 | 0x64fa8f | 1 | 2 |
| 15 | 0x64fa9b | 0x64faa1 | 1 | 1 |
| 16 | 0x64fa91 | 0x64fa99 | 1 | 1 |
| 17 | 0x64faa4 | 0x64faef | 2 | 1 |
| 18 | 0x64faf5 | 0x64fb17 | 2 | 2 |
| 19 | 0x64fb19 | 0x64fb25 | 1 | 2 |
| 20 | 0x64fb31 | 0x64fb37 | 1 | 1 |
| 21 | 0x64fb27 | 0x64fb2f | 1 | 1 |
| 22 | 0x64fb3a | 0x64fb86 | 2 | 1 |
| 23 | 0x64fb8c | 0x64fba4 | 2 | 1 |
| 24 | 0x64fba5 | 0x64fba8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 10 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f860["FUN_0064f860"]
    FUN_005debb0_caller["FUN_005debb0"]
    FUN_005debb0_caller --> FUN_0064f860
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0064f860 -->|"call"| FUN_004d3990_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0064f860 -->|"call"| FUN_004d3990_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0064f860 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0064f860 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_0064f860 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_0064f860 -->|"call"| FUN_004d3fb0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_0064f860 -->|"call"| FUN_004d3fb0_callee
    FUN_004d3a60_callee["FUN_004d3a60"]
    FUN_0064f860 -->|"call"| FUN_004d3a60_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_0064f860 -->|"call"| FUN_004d41c0_callee
    FUN_004d3a60_callee["FUN_004d3a60"]
    FUN_0064f860 -->|"call"| FUN_004d3a60_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_0064f860 -->|"call"| FUN_004d41c0_callee
    FUN_004d3a60_callee["FUN_004d3a60"]
    FUN_0064f860 -->|"call"| FUN_004d3a60_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_0064f860 -->|"call"| FUN_004d41c0_callee
    FUN_004d3a60_callee["FUN_004d3a60"]
    FUN_0064f860 -->|"call"| FUN_004d3a60_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_0064f860 -->|"call"| FUN_004d41c0_callee
    FUN_004d3a60_callee["FUN_004d3a60"]
    FUN_0064f860 -->|"call"| FUN_004d3a60_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_0064f860 -->|"call"| FUN_004d41c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005debb0` | `—` | `0x5debb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x64f878` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x64f884` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x64f894` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x64f8a2` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x64f8a9` | No | Yes | FUN_0040ea15 |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x64f8af` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x64f8b5` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x64f8be` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x64f8ca` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x64f939` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x64f945` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x64f9cf` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x64f9db` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x64fa66` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x64fa72` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x64fafc` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x64fb08` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x64fb8d` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x64fb93` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5debb5` | FUN_005debb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc18c20` | — | FUN_0064f860 | — | READ | Yes | Yes |
