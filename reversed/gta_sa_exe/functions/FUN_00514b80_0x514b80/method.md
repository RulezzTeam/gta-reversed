# Function: `FUN_00514b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x514b80` |
| **Signature** | `undefined FUN_00514b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x514b80\n0x514b8d"]
    BB1["Block 1\n0x514b8f\n0x514baa"]
    BB2["Block 2\n0x514bb4\n0x514bb9"]
    BB3["Block 3\n0x514bc0\n0x514bc0"]
    BB4["Block 4\n0x514bbb\n0x514bbe"]
    BB5["Block 5\n0x514bc3\n0x514bee"]
    BB6["Block 6\n0x514bf0\n0x514c07"]
    BB7["Block 7\n0x514c09\n0x514c20"]
    BB8["Block 8\n0x514c26\n0x514c5a"]
    BB9["Block 9\n0x514c60\n0x514c77"]
    BB10["Block 10\n0x514c79\n0x514c79"]
    BB11["Block 11\n0x514c7c\n0x514ca6"]
    BB12["Block 12\n0x514ca8\n0x514cb9"]
    BB13["Block 13\n0x514cd3\n0x514cd7"]
    BB14["Block 14\n0x514cbb\n0x514cc0"]
    BB15["Block 15\n0x514cc2\n0x514cc2"]
    BB16["Block 16\n0x514cc5\n0x514cd1"]
    BB17["Block 17\n0x514cdd\n0x514cef"]
    BB18["Block 18\n0x514cf1\n0x514cf1"]
    BB19["Block 19\n0x514cfb\n0x514d00"]
    BB20["Block 20\n0x514d07\n0x514d07"]
    BB21["Block 21\n0x514d02\n0x514d05"]
    BB22["Block 22\n0x514d0a\n0x514d1e"]
    BB23["Block 23\n0x514d23\n0x514d2b"]
    BB24["Block 24\n0x514d39\n0x514d3c"]
    BB25["Block 25\n0x514d4a\n0x514d53"]
    BB26["Block 26\n0x514d3e\n0x514d47"]
    BB27["Block 27\n0x514d2d\n0x514d36"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x514b80 | 0x514b8d | 0 | 2 |
| 1 | 0x514b8f | 0x514baa | 1 | 1 |
| 2 | 0x514bb4 | 0x514bb9 | 2 | 2 |
| 3 | 0x514bc0 | 0x514bc0 | 1 | 1 |
| 4 | 0x514bbb | 0x514bbe | 1 | 1 |
| 5 | 0x514bc3 | 0x514bee | 2 | 2 |
| 6 | 0x514bf0 | 0x514c07 | 1 | 2 |
| 7 | 0x514c09 | 0x514c20 | 1 | 2 |
| 8 | 0x514c26 | 0x514c5a | 3 | 2 |
| 9 | 0x514c60 | 0x514c77 | 1 | 2 |
| 10 | 0x514c79 | 0x514c79 | 1 | 1 |
| 11 | 0x514c7c | 0x514ca6 | 2 | 2 |
| 12 | 0x514ca8 | 0x514cb9 | 1 | 2 |
| 13 | 0x514cd3 | 0x514cd7 | 2 | 1 |
| 14 | 0x514cbb | 0x514cc0 | 1 | 2 |
| 15 | 0x514cc2 | 0x514cc2 | 1 | 1 |
| 16 | 0x514cc5 | 0x514cd1 | 2 | 1 |
| 17 | 0x514cdd | 0x514cef | 2 | 2 |
| 18 | 0x514cf1 | 0x514cf1 | 1 | 1 |
| 19 | 0x514cfb | 0x514d00 | 3 | 2 |
| 20 | 0x514d07 | 0x514d07 | 1 | 1 |
| 21 | 0x514d02 | 0x514d05 | 1 | 1 |
| 22 | 0x514d0a | 0x514d1e | 2 | 1 |
| 23 | 0x514d23 | 0x514d2b | 2 | 2 |
| 24 | 0x514d39 | 0x514d3c | 1 | 2 |
| 25 | 0x514d4a | 0x514d53 | 1 | 0 |
| 26 | 0x514d3e | 0x514d47 | 1 | 0 |
| 27 | 0x514d2d | 0x514d36 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_24` | local | 2 |
| `fStack_34` | local | 2 |
| `fStack_38` | local | 2 |
| `iStack_3c` | local | 2 |
| `iVar1` | local | 1 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 7 |
| `uStack_30` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00514b80["FUN_00514b80"]
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> FUN_00514b80
    FUN_005556e0_caller["FUN_005556e0"]
    FUN_005556e0_caller --> FUN_00514b80
    FUN_0040cfd0_caller["FUN_0040cfd0"]
    FUN_0040cfd0_caller --> FUN_00514b80
    FUN_0067ef20_caller["FUN_0067ef20"]
    FUN_0067ef20_caller --> FUN_00514b80
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> FUN_00514b80
    FUN_0056eb30_caller["FUN_0056eb30"]
    FUN_0056eb30_caller --> FUN_00514b80
    FUN_00516b00_caller["FUN_00516b00"]
    FUN_00516b00_caller --> FUN_00514b80
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00514b80 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_005556e0` | `—` | `0x5556e0` |
| `FUN_0040cfd0` | `—` | `0x40cfd0` |
| `FUN_0067ef20` | `—` | `0x67ef20` |
| `FUN_0040e670` | `—` | `0x40e670` |
| `FUN_0056eb30` | `—` | `0x56eb30` |
| `FUN_00516b00` | `—` | `0x516b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x514c50` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40d15b` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516bda` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516b05` | FUN_00516b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ebe9` | FUN_0056eb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f255` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f27e` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e69e` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55576c` | FUN_005556e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55577c` | FUN_005556e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb70040` | — | FUN_00514b80 | — | READ | Yes | Yes |
