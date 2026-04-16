# Function: `cvtdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8355ef` |
| **Signature** | `undefined cvtdate(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _cvtdate

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x8355ef\n0x835608"]
    BB1["Block 1\n0x8356f7\n0x8356f9"]
    BB2["Block 2\n0x8356fb\n0x835705"]
    BB3["Block 3\n0x835707\n0x835717"]
    BB4["Block 4\n0x835719\n0x835720"]
    BB5["Block 5\n0x835722\n0x835722"]
    BB6["Block 6\n0x835729\n0x835729"]
    BB7["Block 7\n0x83560e\n0x835613"]
    BB8["Block 8\n0x835615\n0x83561f"]
    BB9["Block 9\n0x835621\n0x835631"]
    BB10["Block 10\n0x835640\n0x835645"]
    BB11["Block 11\n0x835633\n0x83563e"]
    BB12["Block 12\n0x83564b\n0x8356a6"]
    BB13["Block 13\n0x8356a8\n0x8356ac"]
    BB14["Block 14\n0x8356b0\n0x8356b4"]
    BB15["Block 15\n0x8356b6\n0x8356ba"]
    BB16["Block 16\n0x8356bc\n0x8356c6"]
    BB17["Block 17\n0x8356c8\n0x8356d8"]
    BB18["Block 18\n0x8356e5\n0x8356e8"]
    BB19["Block 19\n0x8356da\n0x8356e3"]
    BB20["Block 20\n0x8356ee\n0x8356f0"]
    BB21["Block 21\n0x8356f2\n0x8356f5"]
    BB22["Block 22\n0x83572c\n0x835739"]
    BB23["Block 23\n0x83573b\n0x835759"]
    BB24["Block 24\n0x83575b\n0x835779"]
    BB25["Block 25\n0x835784\n0x83578b"]
    BB26["Block 26\n0x83578d\n0x83578f"]
    BB27["Block 27\n0x83577b\n0x835782"]
    BB28["Block 28\n0x83579c\n0x83579c"]
    BB29["Block 29\n0x8357a2\n0x8357a6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8355ef | 0x835608 | 0 | 2 |
| 1 | 0x8356f7 | 0x8356f9 | 1 | 2 |
| 2 | 0x8356fb | 0x835705 | 1 | 2 |
| 3 | 0x835707 | 0x835717 | 2 | 2 |
| 4 | 0x835719 | 0x835720 | 1 | 1 |
| 5 | 0x835722 | 0x835722 | 2 | 1 |
| 6 | 0x835729 | 0x835729 | 2 | 1 |
| 7 | 0x83560e | 0x835613 | 1 | 2 |
| 8 | 0x835615 | 0x83561f | 1 | 2 |
| 9 | 0x835621 | 0x835631 | 2 | 2 |
| 10 | 0x835640 | 0x835645 | 2 | 1 |
| 11 | 0x835633 | 0x83563e | 1 | 1 |
| 12 | 0x83564b | 0x8356a6 | 2 | 2 |
| 13 | 0x8356a8 | 0x8356ac | 1 | 1 |
| 14 | 0x8356b0 | 0x8356b4 | 2 | 2 |
| 15 | 0x8356b6 | 0x8356ba | 1 | 2 |
| 16 | 0x8356bc | 0x8356c6 | 1 | 2 |
| 17 | 0x8356c8 | 0x8356d8 | 2 | 2 |
| 18 | 0x8356e5 | 0x8356e8 | 2 | 1 |
| 19 | 0x8356da | 0x8356e3 | 1 | 1 |
| 20 | 0x8356ee | 0x8356f0 | 2 | 2 |
| 21 | 0x8356f2 | 0x8356f5 | 1 | 1 |
| 22 | 0x83572c | 0x835739 | 4 | 2 |
| 23 | 0x83573b | 0x835759 | 1 | 1 |
| 24 | 0x83575b | 0x835779 | 1 | 2 |
| 25 | 0x835784 | 0x83578b | 1 | 2 |
| 26 | 0x83578d | 0x83578f | 1 | 1 |
| 27 | 0x83577b | 0x835782 | 1 | 1 |
| 28 | 0x83579c | 0x83579c | 3 | 1 |
| 29 | 0x8357a2 | 0x8357a6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 12 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 10 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_6 | int |
| parameter | param_7 | int |
| parameter | param_8 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    cvtdate["cvtdate"]
    FUN_008357a7_caller["FUN_008357a7"]
    FUN_008357a7_caller --> cvtdate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008357a7` | `—` | `0x8357a7` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83582e` | FUN_008357a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83587b` | FUN_008357a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8358a4` | FUN_008357a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8358bb` | FUN_008357a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
