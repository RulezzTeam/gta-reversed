# Function: `_memcmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0e1c` |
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
    BB0["Block 0\n0x14b0e1c\n0x14b0e22"]
    BB1["Block 1\n0x14b0e24\n0x14b0e35"]
    BB2["Block 2\n0x14b0e6f\n0x14b0e77"]
    BB3["Block 3\n0x14b0e79\n0x14b0e79"]
    BB4["Block 4\n0x14b0e79\n0x14b0e79"]
    BB5["Block 5\n0x14b0e7b\n0x14b0e7b"]
    BB6["Block 6\n0x14b0ea4\n0x14b0ea6"]
    BB7["Block 7\n0x14b0ea8\n0x14b0eae"]
    BB8["Block 8\n0x14b0eb0\n0x14b0eb3"]
    BB9["Block 9\n0x14b0eb5\n0x14b0eb7"]
    BB10["Block 10\n0x14b0eb9\n0x14b0ebc"]
    BB11["Block 11\n0x14b0ebe\n0x14b0ecc"]
    BB12["Block 12\n0x14b0ece\n0x14b0ece"]
    BB13["Block 13\n0x14b0ed1\n0x14b0ed3"]
    BB14["Block 14\n0x14b0e7d\n0x14b0e85"]
    BB15["Block 15\n0x14b0e87\n0x14b0e89"]
    BB16["Block 16\n0x14b0e8b\n0x14b0e93"]
    BB17["Block 17\n0x14b0e95\n0x14b0e95"]
    BB18["Block 18\n0x14b0e37\n0x14b0e3c"]
    BB19["Block 19\n0x14b0e3e\n0x14b0e42"]
    BB20["Block 20\n0x14b0e44\n0x14b0e4d"]
    BB21["Block 21\n0x14b0e4d\n0x14b0e4d"]
    BB22["Block 22\n0x14b0e4f\n0x14b0e55"]
    BB23["Block 23\n0x14b0e57\n0x14b0e5f"]
    BB24["Block 24\n0x14b0e9c\n0x14b0ea3"]
    BB25["Block 25\n0x14b0e61\n0x14b0e6a"]
    BB26["Block 26\n0x14b0e6e\n0x14b0e6e"]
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
| 0 | 0x14b0e1c | 0x14b0e22 | 0 | 2 |
| 1 | 0x14b0e24 | 0x14b0e35 | 1 | 2 |
| 2 | 0x14b0e6f | 0x14b0e77 | 1 | 2 |
| 3 | 0x14b0e79 | 0x14b0e79 | 2 | 2 |
| 4 | 0x14b0e79 | 0x14b0e79 | 1 | 2 |
| 5 | 0x14b0e7b | 0x14b0e7b | 2 | 2 |
| 6 | 0x14b0ea4 | 0x14b0ea6 | 2 | 2 |
| 7 | 0x14b0ea8 | 0x14b0eae | 1 | 2 |
| 8 | 0x14b0eb0 | 0x14b0eb3 | 1 | 2 |
| 9 | 0x14b0eb5 | 0x14b0eb7 | 1 | 2 |
| 10 | 0x14b0eb9 | 0x14b0ebc | 1 | 2 |
| 11 | 0x14b0ebe | 0x14b0ecc | 1 | 2 |
| 12 | 0x14b0ece | 0x14b0ece | 1 | 1 |
| 13 | 0x14b0ed1 | 0x14b0ed3 | 3 | 0 |
| 14 | 0x14b0e7d | 0x14b0e85 | 1 | 2 |
| 15 | 0x14b0e87 | 0x14b0e89 | 1 | 2 |
| 16 | 0x14b0e8b | 0x14b0e93 | 1 | 2 |
| 17 | 0x14b0e95 | 0x14b0e95 | 1 | 1 |
| 18 | 0x14b0e37 | 0x14b0e3c | 1 | 2 |
| 19 | 0x14b0e3e | 0x14b0e42 | 1 | 2 |
| 20 | 0x14b0e44 | 0x14b0e4d | 1 | 1 |
| 21 | 0x14b0e4d | 0x14b0e4d | 2 | 2 |
| 22 | 0x14b0e4f | 0x14b0e55 | 2 | 2 |
| 23 | 0x14b0e57 | 0x14b0e5f | 1 | 2 |
| 24 | 0x14b0e9c | 0x14b0ea3 | 10 | 0 |
| 25 | 0x14b0e61 | 0x14b0e6a | 1 | 1 |
| 26 | 0x14b0e6e | 0x14b0e6e | 3 | 0 |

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
    FUN_014a9ffc_caller["FUN_014a9ffc"]
    FUN_014a9ffc_caller --> _memcmp
    FUN_014abd8c_caller["FUN_014abd8c"]
    FUN_014abd8c_caller --> _memcmp
    FUN_014afe7c_caller["FUN_014afe7c"]
    FUN_014afe7c_caller --> _memcmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9ffc` | `—` | `0x14a9ffc` |
| `FUN_014abd8c` | `—` | `0x14abd8c` |
| `FUN_014afe7c` | `—` | `0x14afe7c` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14abdb9` | FUN_014abd8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14afe90` | FUN_014afe7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa085` | FUN_014a9ffc | — | UNCONDITIONAL_CALL | Yes | Yes |
