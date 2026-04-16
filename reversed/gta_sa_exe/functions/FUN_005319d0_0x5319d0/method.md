# Function: `FUN_005319d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5319d0` |
| **Signature** | `undefined FUN_005319d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x5319d0\n0x5319e2"]
    BB1["Block 1\n0x5319f5\n0x5319f9"]
    BB2["Block 2\n0x5319e9\n0x5319f3"]
    BB3["Block 3\n0x5319fb\n0x5319fb"]
    BB4["Block 4\n0x531a01\n0x531a08"]
    BB5["Block 5\n0x531a0a\n0x531a0f"]
    BB6["Block 6\n0x531a14\n0x531a1b"]
    BB7["Block 7\n0x531a1d\n0x531a22"]
    BB8["Block 8\n0x531a27\n0x531a2e"]
    BB9["Block 9\n0x531a30\n0x531a35"]
    BB10["Block 10\n0x531a3a\n0x531a41"]
    BB11["Block 11\n0x531a43\n0x531a48"]
    BB12["Block 12\n0x531a4d\n0x531a54"]
    BB13["Block 13\n0x531a56\n0x531a5b"]
    BB14["Block 14\n0x531a60\n0x531a67"]
    BB15["Block 15\n0x531a69\n0x531a6e"]
    BB16["Block 16\n0x531a73\n0x531a7a"]
    BB17["Block 17\n0x531a7c\n0x531a81"]
    BB18["Block 18\n0x531a86\n0x531a8d"]
    BB19["Block 19\n0x531a8f\n0x531a94"]
    BB20["Block 20\n0x531a99\n0x531aa0"]
    BB21["Block 21\n0x531aa2\n0x531aa7"]
    BB22["Block 22\n0x531aac\n0x531ab3"]
    BB23["Block 23\n0x531ab5\n0x531aba"]
    BB24["Block 24\n0x531abf\n0x531ac6"]
    BB25["Block 25\n0x531ac8\n0x531acd"]
    BB26["Block 26\n0x531ad2\n0x531ad9"]
    BB27["Block 27\n0x531adb\n0x531ae0"]
    BB28["Block 28\n0x531ae5\n0x531aec"]
    BB29["Block 29\n0x531aee\n0x531af3"]
    BB30["Block 30\n0x531af8\n0x531aff"]
    BB31["Block 31\n0x531b01\n0x531b06"]
    BB32["Block 32\n0x531b0b\n0x531b12"]
    BB33["Block 33\n0x531b14\n0x531b19"]
    BB34["Block 34\n0x531b1e\n0x531b25"]
    BB35["Block 35\n0x531b27\n0x531b2c"]
    BB36["Block 36\n0x531b31\n0x531b38"]
    BB37["Block 37\n0x531b3a\n0x531b3f"]
    BB38["Block 38\n0x531b44\n0x531b4b"]
    BB39["Block 39\n0x531b4d\n0x531b52"]
    BB40["Block 40\n0x531b57\n0x531b5e"]
    BB41["Block 41\n0x531b60\n0x531b65"]
    BB42["Block 42\n0x531b6a\n0x531b71"]
    BB43["Block 43\n0x531b73\n0x531b78"]
    BB44["Block 44\n0x531b7d\n0x531b84"]
    BB45["Block 45\n0x531b86\n0x531b8b"]
    BB46["Block 46\n0x531b90\n0x531b97"]
    BB47["Block 47\n0x531b99\n0x531b9e"]
    BB48["Block 48\n0x531ba4\n0x531ba6"]
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB48
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB48
    BB3 -->|"branch true"| BB4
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
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5319d0 | 0x5319e2 | 0 | 3 |
| 1 | 0x5319f5 | 0x5319f9 | 1 | 1 |
| 2 | 0x5319e9 | 0x5319f3 | 1 | 1 |
| 3 | 0x5319fb | 0x5319fb | 2 | 2 |
| 4 | 0x531a01 | 0x531a08 | 1 | 2 |
| 5 | 0x531a0a | 0x531a0f | 1 | 1 |
| 6 | 0x531a14 | 0x531a1b | 2 | 2 |
| 7 | 0x531a1d | 0x531a22 | 1 | 1 |
| 8 | 0x531a27 | 0x531a2e | 2 | 2 |
| 9 | 0x531a30 | 0x531a35 | 1 | 1 |
| 10 | 0x531a3a | 0x531a41 | 2 | 2 |
| 11 | 0x531a43 | 0x531a48 | 1 | 1 |
| 12 | 0x531a4d | 0x531a54 | 2 | 2 |
| 13 | 0x531a56 | 0x531a5b | 1 | 1 |
| 14 | 0x531a60 | 0x531a67 | 2 | 2 |
| 15 | 0x531a69 | 0x531a6e | 1 | 1 |
| 16 | 0x531a73 | 0x531a7a | 2 | 2 |
| 17 | 0x531a7c | 0x531a81 | 1 | 1 |
| 18 | 0x531a86 | 0x531a8d | 2 | 2 |
| 19 | 0x531a8f | 0x531a94 | 1 | 1 |
| 20 | 0x531a99 | 0x531aa0 | 2 | 2 |
| 21 | 0x531aa2 | 0x531aa7 | 1 | 1 |
| 22 | 0x531aac | 0x531ab3 | 2 | 2 |
| 23 | 0x531ab5 | 0x531aba | 1 | 1 |
| 24 | 0x531abf | 0x531ac6 | 2 | 2 |
| 25 | 0x531ac8 | 0x531acd | 1 | 1 |
| 26 | 0x531ad2 | 0x531ad9 | 2 | 2 |
| 27 | 0x531adb | 0x531ae0 | 1 | 1 |
| 28 | 0x531ae5 | 0x531aec | 2 | 2 |
| 29 | 0x531aee | 0x531af3 | 1 | 1 |
| 30 | 0x531af8 | 0x531aff | 2 | 2 |
| 31 | 0x531b01 | 0x531b06 | 1 | 1 |
| 32 | 0x531b0b | 0x531b12 | 2 | 2 |
| 33 | 0x531b14 | 0x531b19 | 1 | 1 |
| 34 | 0x531b1e | 0x531b25 | 2 | 2 |
| 35 | 0x531b27 | 0x531b2c | 1 | 1 |
| 36 | 0x531b31 | 0x531b38 | 2 | 2 |
| 37 | 0x531b3a | 0x531b3f | 1 | 1 |
| 38 | 0x531b44 | 0x531b4b | 2 | 2 |
| 39 | 0x531b4d | 0x531b52 | 1 | 1 |
| 40 | 0x531b57 | 0x531b5e | 2 | 2 |
| 41 | 0x531b60 | 0x531b65 | 1 | 1 |
| 42 | 0x531b6a | 0x531b71 | 2 | 2 |
| 43 | 0x531b73 | 0x531b78 | 1 | 1 |
| 44 | 0x531b7d | 0x531b84 | 2 | 2 |
| 45 | 0x531b86 | 0x531b8b | 1 | 1 |
| 46 | 0x531b90 | 0x531b97 | 2 | 2 |
| 47 | 0x531b99 | 0x531b9e | 1 | 1 |
| 48 | 0x531ba4 | 0x531ba6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005319d0["FUN_005319d0"]
    FUN_00531c90_caller["FUN_00531c90"]
    FUN_00531c90_caller --> FUN_005319d0
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_005319d0 -->|"call"| FUN_0052fd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531c90` | `—` | `0x531c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531a0f` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531a22` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531a35` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531a48` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531a5b` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531a6e` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531a81` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531a94` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531aa7` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531aba` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531acd` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531ae0` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531af3` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531b06` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531b19` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531b2c` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531b3f` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531b52` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531b65` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531b78` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531b8b` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531b9e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531dd6` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531d64` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
