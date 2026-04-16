# Function: `_strstr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2d1c` |
| **Signature** | `char * _strstr(char * _Str, char * _SubStr)` |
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
 _strstr

Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |
| 1 | _SubStr | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2d1c\n0x14c2d2b"]
    BB1["Block 1\n0x14c2d96\n0x14c2d9b"]
    BB2["Block 2\n0x14c2d2d\n0x14c2d32"]
    BB3["Block 3\n0x14c2d34\n0x14c2d3f"]
    BB4["Block 4\n0x14c2d3f\n0x14c2d3f"]
    BB5["Block 5\n0x14c2d43\n0x14c2d43"]
    BB6["Block 6\n0x14c2d50\n0x14c2d55"]
    BB7["Block 7\n0x14c2d45\n0x14c2d47"]
    BB8["Block 8\n0x14c2d56\n0x14c2d5b"]
    BB9["Block 9\n0x14c2d60\n0x14c2d65"]
    BB10["Block 10\n0x14c2d67\n0x14c2d6e"]
    BB11["Block 11\n0x14c2d70\n0x14c2d75"]
    BB12["Block 12\n0x14c2d8f\n0x14c2d95"]
    BB13["Block 13\n0x14c2d77\n0x14c2d7f"]
    BB14["Block 14\n0x14c2c72\n0x14c2c72"]
    BB15["Block 15\n0x14c2c87\n0x14c2c90"]
    BB16["Block 16\n0x14c2c92\n0x14c2cb6"]
    BB17["Block 17\n0x14c2cb8\n0x14c2cbd"]
    BB18["Block 18\n0x14c2cbf\n0x14c2cc4"]
    BB19["Block 19\n0x14c2cd0\n0x14c2cd3"]
    BB20["Block 20\n0x14c2cc6\n0x14c2ccc"]
    BB21["Block 21\n0x14c2cd0\n0x14c2cd3"]
    BB22["Block 22\n0x14c2cd4\n0x14c2cd9"]
    BB23["Block 23\n0x14c2d11\n0x14c2d17"]
    BB24["Block 24\n0x14c2cdb\n0x14c2cdd"]
    BB25["Block 25\n0x14c2cd0\n0x14c2cd3"]
    BB26["Block 26\n0x14c2cdf\n0x14c2ce1"]
    BB27["Block 27\n0x14c2d0a\n0x14c2d10"]
    BB28["Block 28\n0x14c2ce3\n0x14c2ce5"]
    BB29["Block 29\n0x14c2cd0\n0x14c2cd3"]
    BB30["Block 30\n0x14c2ce7\n0x14c2cec"]
    BB31["Block 31\n0x14c2d03\n0x14c2d09"]
    BB32["Block 32\n0x14c2cee\n0x14c2cf0"]
    BB33["Block 33\n0x14c2cd0\n0x14c2cd3"]
    BB34["Block 34\n0x14c2cf2\n0x14c2cf4"]
    BB35["Block 35\n0x14c2cfc\n0x14c2d02"]
    BB36["Block 36\n0x14c2cf6\n0x14c2cf8"]
    BB37["Block 37\n0x14c2cd0\n0x14c2cd3"]
    BB38["Block 38\n0x14c2c74\n0x14c2c79"]
    BB39["Block 39\n0x14c2c4c\n0x14c2c50"]
    BB40["Block 40\n0x14c2c7b\n0x14c2c7d"]
    BB41["Block 41\n0x14c2cd0\n0x14c2cd3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB3
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB38
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB16
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB41
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB41
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB41
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB41
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB41
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB16
    BB36 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB14
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2d1c | 0x14c2d2b | 0 | 2 |
| 1 | 0x14c2d96 | 0x14c2d9b | 1 | 0 |
| 2 | 0x14c2d2d | 0x14c2d32 | 1 | 2 |
| 3 | 0x14c2d34 | 0x14c2d3f | 3 | 1 |
| 4 | 0x14c2d3f | 0x14c2d3f | 3 | 2 |
| 5 | 0x14c2d43 | 0x14c2d43 | 1 | 2 |
| 6 | 0x14c2d50 | 0x14c2d55 | 1 | 0 |
| 7 | 0x14c2d45 | 0x14c2d47 | 1 | 1 |
| 8 | 0x14c2d56 | 0x14c2d5b | 1 | 2 |
| 9 | 0x14c2d60 | 0x14c2d65 | 2 | 2 |
| 10 | 0x14c2d67 | 0x14c2d6e | 1 | 2 |
| 11 | 0x14c2d70 | 0x14c2d75 | 1 | 2 |
| 12 | 0x14c2d8f | 0x14c2d95 | 2 | 0 |
| 13 | 0x14c2d77 | 0x14c2d7f | 1 | 2 |
| 14 | 0x14c2c72 | 0x14c2c72 | 2 | 2 |
| 15 | 0x14c2c87 | 0x14c2c90 | 1 | 1 |
| 16 | 0x14c2c92 | 0x14c2cb6 | 4 | 2 |
| 17 | 0x14c2cb8 | 0x14c2cbd | 1 | 2 |
| 18 | 0x14c2cbf | 0x14c2cc4 | 1 | 2 |
| 19 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 20 | 0x14c2cc6 | 0x14c2ccc | 1 | 2 |
| 21 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 22 | 0x14c2cd4 | 0x14c2cd9 | 1 | 2 |
| 23 | 0x14c2d11 | 0x14c2d17 | 1 | 0 |
| 24 | 0x14c2cdb | 0x14c2cdd | 1 | 2 |
| 25 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 26 | 0x14c2cdf | 0x14c2ce1 | 1 | 2 |
| 27 | 0x14c2d0a | 0x14c2d10 | 1 | 0 |
| 28 | 0x14c2ce3 | 0x14c2ce5 | 1 | 2 |
| 29 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 30 | 0x14c2ce7 | 0x14c2cec | 1 | 2 |
| 31 | 0x14c2d03 | 0x14c2d09 | 1 | 0 |
| 32 | 0x14c2cee | 0x14c2cf0 | 1 | 2 |
| 33 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 34 | 0x14c2cf2 | 0x14c2cf4 | 1 | 2 |
| 35 | 0x14c2cfc | 0x14c2d02 | 1 | 0 |
| 36 | 0x14c2cf6 | 0x14c2cf8 | 1 | 2 |
| 37 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |
| 38 | 0x14c2c74 | 0x14c2c79 | 1 | 2 |
| 39 | 0x14c2c4c | 0x14c2c50 | 1 | 0 |
| 40 | 0x14c2c7b | 0x14c2c7d | 1 | 2 |
| 41 | 0x14c2cd0 | 0x14c2cd3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 12 |
| `_SubStr` | param | 1 |
| `cVar3` | local | 1 |
| `cVar5` | local | 7 |
| `pcVar1` | local | 1 |
| `pcVar10` | local | 3 |
| `pcVar2` | local | 1 |
| `pcVar8` | local | 3 |
| `puVar9` | local | 1 |
| `uVar4` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _SubStr | char * |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(unique, 0x100000da |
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
| return | ['(const, 0x0, 4)', '(unique, 0x100000aa |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strstr["_strstr"]
    FUN_014c1948_caller["FUN_014c1948"]
    FUN_014c1948_caller --> _strstr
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
| `0x14c1a31` | FUN_014c1948 | — | UNCONDITIONAL_CALL | Yes | Yes |
