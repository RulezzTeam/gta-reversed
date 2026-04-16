# Function: `___ascii_stricmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b20dc` |
| **Signature** | `int ___ascii_stricmp(char * _Str1, char * _Str2)` |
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
 ___ascii_stricmp

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14b20dc\n0x14b20ea"]
    BB1["Block 1\n0x14b20ec\n0x14b20ee"]
    BB2["Block 2\n0x14b20f0\n0x14b20fc"]
    BB3["Block 3\n0x14b20fe\n0x14b211c"]
    BB4["Block 4\n0x14b211e\n0x14b2120"]
    BB5["Block 5\n0x14b2122\n0x14b2129"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b20dc | 0x14b20ea | 0 | 1 |
| 1 | 0x14b20ec | 0x14b20ee | 3 | 2 |
| 2 | 0x14b20f0 | 0x14b20fc | 1 | 2 |
| 3 | 0x14b20fe | 0x14b211c | 1 | 2 |
| 4 | 0x14b211e | 0x14b2120 | 1 | 1 |
| 5 | 0x14b2122 | 0x14b2129 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `bVar1` | local | 1 |
| `bVar2` | local | 2 |
| `bVar3` | local | 4 |
| `cVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | char * |
| parameter | _Str2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
