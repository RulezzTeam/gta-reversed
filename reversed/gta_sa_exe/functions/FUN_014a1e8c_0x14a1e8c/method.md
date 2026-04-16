# Function: `FUN_014a1e8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a1e8c` |
| **Signature** | `undefined FUN_014a1e8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x14a1e8c\n0x14a1ea8"]
    BB1["Block 1\n0x14a1fe8\n0x14a2005"]
    BB2["Block 2\n0x14a1eae\n0x14a1ec9"]
    BB3["Block 3\n0x14a1fbc\n0x14a1fd9"]
    BB4["Block 4\n0x14a1ecf\n0x14a1ee2"]
    BB5["Block 5\n0x14a1ee8\n0x14a1f6b"]
    BB6["Block 6\n0x14a1f6e\n0x14a1f7a"]
    BB7["Block 7\n0x14a1f90\n0x14a1fad"]
    BB8["Block 8\n0x14a1f7c\n0x14a1f8e"]
    BB9["Block 9\n0x14a1fb0\n0x14a1fba"]
    BB10["Block 10\n0x14a1fdc\n0x14a1fe6"]
    BB11["Block 11\n0x14a2008\n0x14a200b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a1e8c | 0x14a1ea8 | 0 | 2 |
| 1 | 0x14a1fe8 | 0x14a2005 | 1 | 1 |
| 2 | 0x14a1eae | 0x14a1ec9 | 1 | 2 |
| 3 | 0x14a1fbc | 0x14a1fd9 | 1 | 1 |
| 4 | 0x14a1ecf | 0x14a1ee2 | 1 | 2 |
| 5 | 0x14a1ee8 | 0x14a1f6b | 1 | 1 |
| 6 | 0x14a1f6e | 0x14a1f7a | 2 | 2 |
| 7 | 0x14a1f90 | 0x14a1fad | 1 | 1 |
| 8 | 0x14a1f7c | 0x14a1f8e | 1 | 1 |
| 9 | 0x14a1fb0 | 0x14a1fba | 2 | 1 |
| 10 | 0x14a1fdc | 0x14a1fe6 | 2 | 1 |
| 11 | 0x14a2008 | 0x14a200b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x84249cd9, 4) |
| call_arg | callee: (const, 0x249cd900, 4) |
| call_arg | callee: (const, 0x858b880d, 4) |
| call_arg | callee: (ram, 0x14b0174, 8) |
| call_arg | callee: (const, 0x5cd96c24, 4) |
| call_arg | callee: (const, 0xd8182444, 4) |
| call_arg | callee: (ram, 0x14b0174, 8) |
| call_arg | callee: (const, 0xdb000000, 4) |
| call_arg | callee: (ram, 0x14b0174, 8) |
| call_arg | callee: (ram, 0x14a1dfc, 8) |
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
    FUN_014a1e8c["FUN_014a1e8c"]
    None_callee[""]
    FUN_014a1e8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a1e8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a1e8c --->|"indirect"| None_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1e8c -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_014a1e8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a1e8c --->|"indirect"| None_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1e8c -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_014a1e8c --->|"indirect"| None_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1e8c -->|"call"| FID_conflict__wprintf_callee
    FUN_014a1dfc_callee["FUN_014a1dfc"]
    FUN_014a1e8c -->|"call"| FUN_014a1dfc_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1e8c -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_014a1e8c --->|"indirect"| None_callee
    FUN_014a1dfc_callee["FUN_014a1dfc"]
    FUN_014a1e8c -->|"call"| FUN_014a1dfc_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1e8c -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_014a1e8c --->|"indirect"| None_callee
    FUN_014a1dfc_callee["FUN_014a1dfc"]
    FUN_014a1e8c -->|"call"| FUN_014a1dfc_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014a1e8c -->|"call"| FID_conflict__wprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x84249cd9, 4)` | `—` | `(const, 0x84249cd9, 4)` | `0x14a1e9b` | Yes | No |  |
| `(const, 0x249cd900, 4)` | `—` | `(const, 0x249cd900, 4)` | `0x14a1ebc` | Yes | No |  |
| `(const, 0x858b880d, 4)` | `—` | `(const, 0x858b880d, 4)` | `0x14a1eda` | Yes | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a1ef2` | No | No |  |
| `(const, 0x5cd96c24, 4)` | `—` | `(const, 0x5cd96c24, 4)` | `0x14a1eff` | Yes | No |  |
| `(const, 0xd8182444, 4)` | `—` | `(const, 0xd8182444, 4)` | `0x14a1f0e` | Yes | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a1f66` | No | No |  |
| `(const, 0xdb000000, 4)` | `—` | `(const, 0xdb000000, 4)` | `0x14a1f72` | Yes | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a1f86` | No | No |  |
| `FUN_014a1dfc` | `—` | `0x14a1dfc` | `0x14a1f9a` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a1fa8` | No | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14a1fb4` | Yes | No |  |
| `FUN_014a1dfc` | `—` | `0x14a1dfc` | `0x14a1fc6` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a1fd4` | No | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14a1fe0` | Yes | No |  |
| `FUN_014a1dfc` | `—` | `0x14a1dfc` | `0x14a1ff2` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` | `0x14a2000` | No | No |  |
