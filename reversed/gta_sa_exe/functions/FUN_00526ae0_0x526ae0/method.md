# Function: `FUN_00526ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x526ae0` |
| **Signature** | `undefined FUN_00526ae0(void)` |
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
    BB0["Block 0\n0x526ae0\n0x526af3"]
    BB1["Block 1\n0x526af5\n0x526b06"]
    BB2["Block 2\n0x526b08\n0x526b10"]
    BB3["Block 3\n0x526b12\n0x526b36"]
    BB4["Block 4\n0x526b39\n0x526b46"]
    BB5["Block 5\n0x526b48\n0x526b4f"]
    BB6["Block 6\n0x526b51\n0x526b6e"]
    BB7["Block 7\n0x526b74\n0x526b91"]
    BB8["Block 8\n0x526b9a\n0x526b9d"]
    BB9["Block 9\n0x526b9f\n0x526b9f"]
    BB10["Block 10\n0x526b93\n0x526b98"]
    BB11["Block 11\n0x526ba7\n0x526bb8"]
    BB12["Block 12\n0x526bbe\n0x526bbe"]
    BB13["Block 13\n0x526bc0\n0x526bc3"]
    BB14["Block 14\n0x526bc5\n0x526be2"]
    BB15["Block 15\n0x526beb\n0x526bee"]
    BB16["Block 16\n0x526bf0\n0x526bf0"]
    BB17["Block 17\n0x526be4\n0x526be9"]
    BB18["Block 18\n0x526bf8\n0x526c0a"]
    BB19["Block 19\n0x526c0c\n0x526c0f"]
    BB20["Block 20\n0x526c5a\n0x526c7b"]
    BB21["Block 21\n0x526c11\n0x526c2e"]
    BB22["Block 22\n0x526c30\n0x526c3f"]
    BB23["Block 23\n0x526c4a\n0x526c59"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x526ae0 | 0x526af3 | 0 | 2 |
| 1 | 0x526af5 | 0x526b06 | 1 | 2 |
| 2 | 0x526b08 | 0x526b10 | 1 | 2 |
| 3 | 0x526b12 | 0x526b36 | 1 | 1 |
| 4 | 0x526b39 | 0x526b46 | 3 | 2 |
| 5 | 0x526b48 | 0x526b4f | 2 | 2 |
| 6 | 0x526b51 | 0x526b6e | 1 | 2 |
| 7 | 0x526b74 | 0x526b91 | 3 | 2 |
| 8 | 0x526b9a | 0x526b9d | 1 | 2 |
| 9 | 0x526b9f | 0x526b9f | 1 | 1 |
| 10 | 0x526b93 | 0x526b98 | 1 | 1 |
| 11 | 0x526ba7 | 0x526bb8 | 3 | 2 |
| 12 | 0x526bbe | 0x526bbe | 1 | 1 |
| 13 | 0x526bc0 | 0x526bc3 | 2 | 2 |
| 14 | 0x526bc5 | 0x526be2 | 1 | 2 |
| 15 | 0x526beb | 0x526bee | 1 | 2 |
| 16 | 0x526bf0 | 0x526bf0 | 1 | 1 |
| 17 | 0x526be4 | 0x526be9 | 1 | 1 |
| 18 | 0x526bf8 | 0x526c0a | 3 | 2 |
| 19 | 0x526c0c | 0x526c0f | 1 | 2 |
| 20 | 0x526c5a | 0x526c7b | 2 | 0 |
| 21 | 0x526c11 | 0x526c2e | 2 | 2 |
| 22 | 0x526c30 | 0x526c3f | 1 | 1 |
| 23 | 0x526c4a | 0x526c59 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x50b830, 8) |
| call_arg | callee: (ram, 0x51d770, 8) |
| call_arg | callee: (ram, 0x51e560, 8) |
| call_arg | callee: (ram, 0x51e560, 8) |
| call_arg | callee: (ram, 0x51e560, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00526ae0["FUN_00526ae0"]
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_00526ae0
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00526ae0 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00526ae0 -->|"call"| FUN_00588be0_callee
    FUN_0050b830_callee["FUN_0050b830"]
    FUN_00526ae0 -->|"call"| FUN_0050b830_callee
    thunk_FUN_00409b61_callee["thunk_FUN_00409b61"]
    FUN_00526ae0 -->|"call"| thunk_FUN_00409b61_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526ae0 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526ae0 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526ae0 -->|"call"| thunk_FUN_004014e2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a012` | `—` | `0x52a012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x526b2b` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x526b31` | No | No |  |
| `FUN_0050b830` | `—` | `0x50b830` | `0x526b48` | No | No |  |
| `thunk_FUN_00409b61` | `—` | `0x51d770` | `0x526b67` | No | Yes | FUN_00409b61 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526bb1` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526c03` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526c34` | No | Yes | FUN_004014e2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a6f9` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6ec2d` | — | FUN_00526ae0 | — | READ | Yes | Yes |
