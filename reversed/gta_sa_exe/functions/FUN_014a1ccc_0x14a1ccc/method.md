# Function: `FUN_014a1ccc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a1ccc` |
| **Signature** | `undefined FUN_014a1ccc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x14a1ccc\n0x14a1ceb"]
    BB1["Block 1\n0x14a1d17\n0x14a1d33"]
    BB2["Block 2\n0x14a1dce\n0x14a1deb"]
    BB3["Block 3\n0x14a1d39\n0x14a1d7c"]
    BB4["Block 4\n0x14a1d9f\n0x14a1dbc"]
    BB5["Block 5\n0x14a1d7e\n0x14a1d9d"]
    BB6["Block 6\n0x14a1dbf\n0x14a1dcc"]
    BB7["Block 7\n0x14a1ced\n0x14a1d12"]
    BB8["Block 8\n0x14a1dee\n0x14a1df1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a1ccc | 0x14a1ceb | 0 | 2 |
| 1 | 0x14a1d17 | 0x14a1d33 | 1 | 2 |
| 2 | 0x14a1dce | 0x14a1deb | 1 | 1 |
| 3 | 0x14a1d39 | 0x14a1d7c | 1 | 2 |
| 4 | 0x14a1d9f | 0x14a1dbc | 1 | 1 |
| 5 | 0x14a1d7e | 0x14a1d9d | 1 | 1 |
| 6 | 0x14a1dbf | 0x14a1dcc | 2 | 1 |
| 7 | 0x14a1ced | 0x14a1d12 | 1 | 1 |
| 8 | 0x14a1dee | 0x14a1df1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x5138244c, 4) |
| call_arg | callee: (ram, 0x14a1dfc, 8) |
| call_arg | callee: (ram, 0x14b0174, 8) |
| call_arg | callee: (const, 0x84249cd9, 4) |
| call_arg | callee: (const, 0x5140244c, 4) |
| call_arg | callee: (ram, 0x14b0174, 8) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (ram, 0x14a1dfc, 8) |
| call_arg | callee: (ram, 0x14b0174, 8) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (ram, 0x14a1dfc, 8) |
| call_arg | callee: (ram, 0x14b0174, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014a1ccc["FUN_014a1ccc"]
    None_callee[""]
    FUN_014a1ccc --->|"indirect"| None_callee
    FUN_014a1dfc_callee["FUN_014a1dfc"]
    FUN_014a1ccc -->|"call"| FUN_014a1dfc_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1ccc -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_014a1ccc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a1ccc --->|"indirect"| None_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1ccc -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_014a1ccc --->|"indirect"| None_callee
    FUN_014a1dfc_callee["FUN_014a1dfc"]
    FUN_014a1ccc -->|"call"| FUN_014a1dfc_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1ccc -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_014a1ccc --->|"indirect"| None_callee
    FUN_014a1dfc_callee["FUN_014a1dfc"]
    FUN_014a1ccc -->|"call"| FUN_014a1dfc_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1ccc -->|"call"| FID_conflict__wprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x5138244c, 4)` | `—` | `(const, 0x5138244c, 4)` | `0x14a1ce3` | Yes | No |  |
| `FUN_014a1dfc` | `—` | `0x14a1dfc` | `0x14a1cf7` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a1d0a` | No | No |  |
| `(const, 0x84249cd9, 4)` | `—` | `(const, 0x84249cd9, 4)` | `0x14a1d20` | Yes | No |  |
| `(const, 0x5140244c, 4)` | `—` | `(const, 0x5140244c, 4)` | `0x14a1d69` | Yes | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a1d88` | No | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14a1d97` | Yes | No |  |
| `FUN_014a1dfc` | `—` | `0x14a1dfc` | `0x14a1da9` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a1db7` | No | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14a1dc6` | Yes | No |  |
| `FUN_014a1dfc` | `—` | `0x14a1dfc` | `0x14a1dd8` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a1de6` | No | No |  |
