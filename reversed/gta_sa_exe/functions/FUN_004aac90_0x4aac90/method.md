# Function: `FUN_004aac90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aac90` |
| **Signature** | `undefined FUN_004aac90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4aac90\n0x4aad54"]
    BB1["Block 1\n0x4aad56\n0x4aad63"]
    BB2["Block 2\n0x4aad68\n0x4aad6e"]
    BB3["Block 3\n0x4aad70\n0x4aad7d"]
    BB4["Block 4\n0x4aad82\n0x4aad88"]
    BB5["Block 5\n0x4aad8a\n0x4aad97"]
    BB6["Block 6\n0x4aad9c\n0x4aada6"]
    BB7["Block 7\n0x4aada8\n0x4aadb5"]
    BB8["Block 8\n0x4aadba\n0x4aadc4"]
    BB9["Block 9\n0x4aadc6\n0x4aadd3"]
    BB10["Block 10\n0x4aadd8\n0x4aade2"]
    BB11["Block 11\n0x4aade4\n0x4aadf1"]
    BB12["Block 12\n0x4aadf6\n0x4aae00"]
    BB13["Block 13\n0x4aae02\n0x4aae0f"]
    BB14["Block 14\n0x4aae14\n0x4aae1e"]
    BB15["Block 15\n0x4aae20\n0x4aae2d"]
    BB16["Block 16\n0x4aae32\n0x4aae3c"]
    BB17["Block 17\n0x4aae3e\n0x4aae4b"]
    BB18["Block 18\n0x4aae50\n0x4aae5a"]
    BB19["Block 19\n0x4aae5c\n0x4aae69"]
    BB20["Block 20\n0x4aae6e\n0x4aae78"]
    BB21["Block 21\n0x4aae7a\n0x4aae87"]
    BB22["Block 22\n0x4aae8c\n0x4aae96"]
    BB23["Block 23\n0x4aae98\n0x4aaea5"]
    BB24["Block 24\n0x4aaeaa\n0x4aaeb4"]
    BB25["Block 25\n0x4aaeb6\n0x4aaec3"]
    BB26["Block 26\n0x4aaec8\n0x4aaecf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aac90 | 0x4aad54 | 0 | 2 |
| 1 | 0x4aad56 | 0x4aad63 | 1 | 1 |
| 2 | 0x4aad68 | 0x4aad6e | 2 | 2 |
| 3 | 0x4aad70 | 0x4aad7d | 1 | 1 |
| 4 | 0x4aad82 | 0x4aad88 | 2 | 2 |
| 5 | 0x4aad8a | 0x4aad97 | 1 | 1 |
| 6 | 0x4aad9c | 0x4aada6 | 2 | 2 |
| 7 | 0x4aada8 | 0x4aadb5 | 1 | 1 |
| 8 | 0x4aadba | 0x4aadc4 | 2 | 2 |
| 9 | 0x4aadc6 | 0x4aadd3 | 1 | 1 |
| 10 | 0x4aadd8 | 0x4aade2 | 2 | 2 |
| 11 | 0x4aade4 | 0x4aadf1 | 1 | 1 |
| 12 | 0x4aadf6 | 0x4aae00 | 2 | 2 |
| 13 | 0x4aae02 | 0x4aae0f | 1 | 1 |
| 14 | 0x4aae14 | 0x4aae1e | 2 | 2 |
| 15 | 0x4aae20 | 0x4aae2d | 1 | 1 |
| 16 | 0x4aae32 | 0x4aae3c | 2 | 2 |
| 17 | 0x4aae3e | 0x4aae4b | 1 | 1 |
| 18 | 0x4aae50 | 0x4aae5a | 2 | 2 |
| 19 | 0x4aae5c | 0x4aae69 | 1 | 1 |
| 20 | 0x4aae6e | 0x4aae78 | 2 | 2 |
| 21 | 0x4aae7a | 0x4aae87 | 1 | 1 |
| 22 | 0x4aae8c | 0x4aae96 | 2 | 2 |
| 23 | 0x4aae98 | 0x4aaea5 | 1 | 1 |
| 24 | 0x4aaeaa | 0x4aaeb4 | 2 | 2 |
| 25 | 0x4aaeb6 | 0x4aaec3 | 1 | 1 |
| 26 | 0x4aaec8 | 0x4aaecf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar10` | local | 1 |
| `iVar11` | local | 1 |
| `iVar12` | local | 1 |
| `iVar13` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| call_arg | callee: (ram, 0x4dd3c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aac90["FUN_004aac90"]
    FUN_004aaf70_caller["FUN_004aaf70"]
    FUN_004aaf70_caller --> FUN_004aac90
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004aac90 -->|"call"| FUN_0053cf30_callee
    FUN_004dd3c0_callee["FUN_004dd3c0"]
    FUN_004aac90 -->|"call"| FUN_004dd3c0_callee
    FUN_004dd3c0_callee["FUN_004dd3c0"]
    FUN_004aac90 -->|"call"| FUN_004dd3c0_callee
    FUN_004dd3c0_callee["FUN_004dd3c0"]
    FUN_004aac90 -->|"call"| FUN_004dd3c0_callee
    FUN_004dd3c0_callee["FUN_004dd3c0"]
    FUN_004aac90 -->|"call"| FUN_004dd3c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aaf70` | `—` | `0x4aaf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aac9e` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aacaa` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aacb6` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aacc2` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aacd0` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aacde` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aacec` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aacfa` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aad08` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aad16` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aad24` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aad32` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4aad40` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aad63` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aad7d` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aad97` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aadb5` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aadd3` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aadf1` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aae0f` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aae2d` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aae4b` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aae69` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aae87` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aaea5` | No | No |  |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` | `0x4aaec3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab0bb` | FUN_004aaf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
