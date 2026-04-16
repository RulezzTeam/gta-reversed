# Function: `_strchr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2c5c` |
| **Signature** | `char * _strchr(char * _Str, int _Val)` |
| **Return Type** | `char *` |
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
 _strchr

Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |
| 1 | _Val | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2c5c\n0x14c2c72"]
    BB1["Block 1\n0x14c2c72\n0x14c2c72"]
    BB2["Block 2\n0x14c2c87\n0x14c2c90"]
    BB3["Block 3\n0x14c2c92\n0x14c2cb6"]
    BB4["Block 4\n0x14c2cb8\n0x14c2cbd"]
    BB5["Block 5\n0x14c2cbf\n0x14c2cc4"]
    BB6["Block 6\n0x14c2cd0\n0x14c2cd3"]
    BB7["Block 7\n0x14c2cc6\n0x14c2ccc"]
    BB8["Block 8\n0x14c2cd0\n0x14c2cd3"]
    BB9["Block 9\n0x14c2cd4\n0x14c2cd9"]
    BB10["Block 10\n0x14c2d11\n0x14c2d17"]
    BB11["Block 11\n0x14c2cdb\n0x14c2cdd"]
    BB12["Block 12\n0x14c2cd0\n0x14c2cd3"]
    BB13["Block 13\n0x14c2cdf\n0x14c2ce1"]
    BB14["Block 14\n0x14c2d0a\n0x14c2d10"]
    BB15["Block 15\n0x14c2ce3\n0x14c2ce5"]
    BB16["Block 16\n0x14c2cd0\n0x14c2cd3"]
    BB17["Block 17\n0x14c2ce7\n0x14c2cec"]
    BB18["Block 18\n0x14c2d03\n0x14c2d09"]
    BB19["Block 19\n0x14c2cee\n0x14c2cf0"]
    BB20["Block 20\n0x14c2cd0\n0x14c2cd3"]
    BB21["Block 21\n0x14c2cf2\n0x14c2cf4"]
    BB22["Block 22\n0x14c2cfc\n0x14c2d02"]
    BB23["Block 23\n0x14c2cf6\n0x14c2cf8"]
    BB24["Block 24\n0x14c2cd0\n0x14c2cd3"]
    BB25["Block 25\n0x14c2c74\n0x14c2c79"]
    BB26["Block 26\n0x14c2c4c\n0x14c2c50"]
    BB27["Block 27\n0x14c2c7b\n0x14c2c7d"]
    BB28["Block 28\n0x14c2cd0\n0x14c2cd3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB28
    BB7 -->|"branch false"| BB3
    BB7 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB3
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2c5c | 0x14c2c72 | 0 | 1 |
| 1 | 0x14c2c72 | 0x14c2c72 | 2 | 2 |
| 2 | 0x14c2c87 | 0x14c2c90 | 1 | 1 |
| 3 | 0x14c2c92 | 0x14c2cb6 | 4 | 2 |
| 4 | 0x14c2cb8 | 0x14c2cbd | 1 | 2 |
| 5 | 0x14c2cbf | 0x14c2cc4 | 1 | 2 |
| 6 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 7 | 0x14c2cc6 | 0x14c2ccc | 1 | 2 |
| 8 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 9 | 0x14c2cd4 | 0x14c2cd9 | 1 | 2 |
| 10 | 0x14c2d11 | 0x14c2d17 | 1 | 0 |
| 11 | 0x14c2cdb | 0x14c2cdd | 1 | 2 |
| 12 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 13 | 0x14c2cdf | 0x14c2ce1 | 1 | 2 |
| 14 | 0x14c2d0a | 0x14c2d10 | 1 | 0 |
| 15 | 0x14c2ce3 | 0x14c2ce5 | 1 | 2 |
| 16 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 17 | 0x14c2ce7 | 0x14c2cec | 1 | 2 |
| 18 | 0x14c2d03 | 0x14c2d09 | 1 | 0 |
| 19 | 0x14c2cee | 0x14c2cf0 | 1 | 2 |
| 20 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 21 | 0x14c2cf2 | 0x14c2cf4 | 1 | 2 |
| 22 | 0x14c2cfc | 0x14c2d02 | 1 | 0 |
| 23 | 0x14c2cf6 | 0x14c2cf8 | 1 | 2 |
| 24 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 25 | 0x14c2c74 | 0x14c2c79 | 1 | 2 |
| 26 | 0x14c2c4c | 0x14c2c50 | 1 | 0 |
| 27 | 0x14c2c7b | 0x14c2c7d | 1 | 2 |
| 28 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 9 |
| `_Val` | param | 1 |
| `cVar2` | local | 3 |
| `puVar5` | local | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |
| parameter | _Val | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(unique, 0x1000009d |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(unique, 0x1000006d |

## Call Graph

```mermaid
flowchart LR
    _strchr["_strchr"]
    FUN_014c1948_caller["FUN_014c1948"]
    FUN_014c1948_caller --> _strchr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1948` | `—` | `0x14c1948` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1a3f` | FUN_014c1948 | — | UNCONDITIONAL_CALL | Yes | Yes |
