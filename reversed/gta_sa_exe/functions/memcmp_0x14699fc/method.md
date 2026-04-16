# Function: `_memcmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14699fc` |
| **Signature** | `int _memcmp(void * _Buf1, void * _Buf2, size_t _Size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _memcmp

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Buf1 | void * | stack[4] |
| 1 | _Buf2 | void * | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x14699fc\n0x1469a02"]
    BB1["Block 1\n0x1469a04\n0x1469a15"]
    BB2["Block 2\n0x1469a4f\n0x1469a57"]
    BB3["Block 3\n0x1469a59\n0x1469a59"]
    BB4["Block 4\n0x1469a59\n0x1469a59"]
    BB5["Block 5\n0x1469a5b\n0x1469a5b"]
    BB6["Block 6\n0x1469a84\n0x1469a86"]
    BB7["Block 7\n0x1469a88\n0x1469a8e"]
    BB8["Block 8\n0x1469a90\n0x1469a93"]
    BB9["Block 9\n0x1469a95\n0x1469a97"]
    BB10["Block 10\n0x1469a99\n0x1469a9c"]
    BB11["Block 11\n0x1469a9e\n0x1469aac"]
    BB12["Block 12\n0x1469aae\n0x1469aae"]
    BB13["Block 13\n0x1469ab1\n0x1469ab3"]
    BB14["Block 14\n0x1469a5d\n0x1469a65"]
    BB15["Block 15\n0x1469a67\n0x1469a69"]
    BB16["Block 16\n0x1469a6b\n0x1469a73"]
    BB17["Block 17\n0x1469a75\n0x1469a75"]
    BB18["Block 18\n0x1469a17\n0x1469a1c"]
    BB19["Block 19\n0x1469a1e\n0x1469a22"]
    BB20["Block 20\n0x1469a24\n0x1469a2d"]
    BB21["Block 21\n0x1469a2d\n0x1469a2d"]
    BB22["Block 22\n0x1469a2f\n0x1469a35"]
    BB23["Block 23\n0x1469a37\n0x1469a3f"]
    BB24["Block 24\n0x1469a7c\n0x1469a83"]
    BB25["Block 25\n0x1469a41\n0x1469a4a"]
    BB26["Block 26\n0x1469a4e\n0x1469a4e"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14699fc | 0x1469a02 | 0 | 2 |
| 1 | 0x1469a04 | 0x1469a15 | 1 | 2 |
| 2 | 0x1469a4f | 0x1469a57 | 1 | 2 |
| 3 | 0x1469a59 | 0x1469a59 | 2 | 2 |
| 4 | 0x1469a59 | 0x1469a59 | 1 | 2 |
| 5 | 0x1469a5b | 0x1469a5b | 2 | 2 |
| 6 | 0x1469a84 | 0x1469a86 | 2 | 2 |
| 7 | 0x1469a88 | 0x1469a8e | 1 | 2 |
| 8 | 0x1469a90 | 0x1469a93 | 1 | 2 |
| 9 | 0x1469a95 | 0x1469a97 | 1 | 2 |
| 10 | 0x1469a99 | 0x1469a9c | 1 | 2 |
| 11 | 0x1469a9e | 0x1469aac | 1 | 2 |
| 12 | 0x1469aae | 0x1469aae | 1 | 1 |
| 13 | 0x1469ab1 | 0x1469ab3 | 3 | 0 |
| 14 | 0x1469a5d | 0x1469a65 | 1 | 2 |
| 15 | 0x1469a67 | 0x1469a69 | 1 | 2 |
| 16 | 0x1469a6b | 0x1469a73 | 1 | 2 |
| 17 | 0x1469a75 | 0x1469a75 | 1 | 1 |
| 18 | 0x1469a17 | 0x1469a1c | 1 | 2 |
| 19 | 0x1469a1e | 0x1469a22 | 1 | 2 |
| 20 | 0x1469a24 | 0x1469a2d | 1 | 1 |
| 21 | 0x1469a2d | 0x1469a2d | 2 | 2 |
| 22 | 0x1469a2f | 0x1469a35 | 2 | 2 |
| 23 | 0x1469a37 | 0x1469a3f | 1 | 2 |
| 24 | 0x1469a7c | 0x1469a83 | 10 | 0 |
| 25 | 0x1469a41 | 0x1469a4a | 1 | 1 |
| 26 | 0x1469a4e | 0x1469a4e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf1` | param | 9 |
| `_Buf2` | param | 9 |
| `_Size` | param | 5 |
| `bVar4` | local | 3 |
| `bVar6` | local | 3 |
| `bVar9` | local | 15 |
| `iVar3` | local | 4 |
| `puVar7` | local | 3 |
| `puVar8` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Buf1 | void * |
| parameter | _Buf2 | void * |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _memcmp["_memcmp"]
    FUN_01461f7c_caller["FUN_01461f7c"]
    FUN_01461f7c_caller --> _memcmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01461f7c` | `—` | `0x1461f7c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14620e8` | FUN_01461f7c | — | UNCONDITIONAL_CALL | Yes | Yes |
