# Function: `FUN_007d9bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d9bd0` |
| **Signature** | `undefined FUN_007d9bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x7d9bd0\n0x7d9be0"]
    BB1["Block 1\n0x7d9e29\n0x7d9e2b"]
    BB2["Block 2\n0x7d9f5a\n0x7d9f5f"]
    BB3["Block 3\n0x7d9e31\n0x7d9e37"]
    BB4["Block 4\n0x7d9f5a\n0x7d9f5f"]
    BB5["Block 5\n0x7d9e3d\n0x7d9e42"]
    BB6["Block 6\n0x7d9ea2\n0x7d9ea4"]
    BB7["Block 7\n0x7d9eaa\n0x7d9ebb"]
    BB8["Block 8\n0x7d9ebb\n0x7d9ebb"]
    BB9["Block 9\n0x7d9ec1\n0x7d9ed1"]
    BB10["Block 10\n0x7d9ed3\n0x7d9ee3"]
    BB11["Block 11\n0x7d9ee5\n0x7d9ef4"]
    BB12["Block 12\n0x7d9eff\n0x7d9f03"]
    BB13["Block 13\n0x7d9ef6\n0x7d9efd"]
    BB14["Block 14\n0x7d9f06\n0x7d9f39"]
    BB15["Block 15\n0x7d9e44\n0x7d9e55"]
    BB16["Block 16\n0x7d9e55\n0x7d9e55"]
    BB17["Block 17\n0x7d9e5d\n0x7d9e66"]
    BB18["Block 18\n0x7d9e68\n0x7d9e71"]
    BB19["Block 19\n0x7d9e73\n0x7d9e7b"]
    BB20["Block 20\n0x7d9e82\n0x7d9e82"]
    BB21["Block 21\n0x7d9e7d\n0x7d9e80"]
    BB22["Block 22\n0x7d9e85\n0x7d9e9b"]
    BB23["Block 23\n0x7d9f3b\n0x7d9f46"]
    BB24["Block 24\n0x7d9be6\n0x7d9bec"]
    BB25["Block 25\n0x7d9bf4\n0x7d9bf4"]
    BB26["Block 26\n0x7d9bee\n0x7d9bf2"]
    BB27["Block 27\n0x7d9bf6\n0x7d9bff"]
    BB28["Block 28\n0x7d9c05\n0x7d9c0b"]
    BB29["Block 29\n0x7d9d0b\n0x7d9d33"]
    BB30["Block 30\n0x7d9d33\n0x7d9d33"]
    BB31["Block 31\n0x7d9d39\n0x7d9d55"]
    BB32["Block 32\n0x7d9d5c\n0x7d9d5c"]
    BB33["Block 33\n0x7d9d57\n0x7d9d5a"]
    BB34["Block 34\n0x7d9d5d\n0x7d9d6f"]
    BB35["Block 35\n0x7d9c11\n0x7d9c12"]
    BB36["Block 36\n0x7d9c91\n0x7d9cbc"]
    BB37["Block 37\n0x7d9cbc\n0x7d9cbc"]
    BB38["Block 38\n0x7d9cc6\n0x7d9ceb"]
    BB39["Block 39\n0x7d9cf2\n0x7d9cf2"]
    BB40["Block 40\n0x7d9ced\n0x7d9cf0"]
    BB41["Block 41\n0x7d9cf5\n0x7d9d07"]
    BB42["Block 42\n0x7d9c14\n0x7d9c17"]
    BB43["Block 43\n0x7d9c1d\n0x7d9c47"]
    BB44["Block 44\n0x7d9c47\n0x7d9c47"]
    BB45["Block 45\n0x7d9c51\n0x7d9c6c"]
    BB46["Block 46\n0x7d9c73\n0x7d9c73"]
    BB47["Block 47\n0x7d9c6e\n0x7d9c71"]
    BB48["Block 48\n0x7d9c78\n0x7d9c8a"]
    BB49["Block 49\n0x7d9d75\n0x7d9d81"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB8
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB16
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB49
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB30
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB37
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB44
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d9bd0 | 0x7d9be0 | 0 | 2 |
| 1 | 0x7d9e29 | 0x7d9e2b | 1 | 2 |
| 2 | 0x7d9f5a | 0x7d9f5f | 1 | 0 |
| 3 | 0x7d9e31 | 0x7d9e37 | 1 | 2 |
| 4 | 0x7d9f5a | 0x7d9f5f | 1 | 0 |
| 5 | 0x7d9e3d | 0x7d9e42 | 1 | 2 |
| 6 | 0x7d9ea2 | 0x7d9ea4 | 1 | 2 |
| 7 | 0x7d9eaa | 0x7d9ebb | 1 | 1 |
| 8 | 0x7d9ebb | 0x7d9ebb | 2 | 2 |
| 9 | 0x7d9ec1 | 0x7d9ed1 | 1 | 2 |
| 10 | 0x7d9ed3 | 0x7d9ee3 | 1 | 2 |
| 11 | 0x7d9ee5 | 0x7d9ef4 | 1 | 2 |
| 12 | 0x7d9eff | 0x7d9f03 | 3 | 1 |
| 13 | 0x7d9ef6 | 0x7d9efd | 1 | 1 |
| 14 | 0x7d9f06 | 0x7d9f39 | 2 | 1 |
| 15 | 0x7d9e44 | 0x7d9e55 | 1 | 1 |
| 16 | 0x7d9e55 | 0x7d9e55 | 2 | 2 |
| 17 | 0x7d9e5d | 0x7d9e66 | 1 | 2 |
| 18 | 0x7d9e68 | 0x7d9e71 | 1 | 2 |
| 19 | 0x7d9e73 | 0x7d9e7b | 1 | 2 |
| 20 | 0x7d9e82 | 0x7d9e82 | 3 | 1 |
| 21 | 0x7d9e7d | 0x7d9e80 | 1 | 1 |
| 22 | 0x7d9e85 | 0x7d9e9b | 2 | 1 |
| 23 | 0x7d9f3b | 0x7d9f46 | 3 | 1 |
| 24 | 0x7d9be6 | 0x7d9bec | 1 | 2 |
| 25 | 0x7d9bf4 | 0x7d9bf4 | 1 | 1 |
| 26 | 0x7d9bee | 0x7d9bf2 | 1 | 1 |
| 27 | 0x7d9bf6 | 0x7d9bff | 2 | 2 |
| 28 | 0x7d9c05 | 0x7d9c0b | 1 | 2 |
| 29 | 0x7d9d0b | 0x7d9d33 | 1 | 1 |
| 30 | 0x7d9d33 | 0x7d9d33 | 2 | 2 |
| 31 | 0x7d9d39 | 0x7d9d55 | 1 | 2 |
| 32 | 0x7d9d5c | 0x7d9d5c | 1 | 1 |
| 33 | 0x7d9d57 | 0x7d9d5a | 1 | 1 |
| 34 | 0x7d9d5d | 0x7d9d6f | 2 | 1 |
| 35 | 0x7d9c11 | 0x7d9c12 | 1 | 2 |
| 36 | 0x7d9c91 | 0x7d9cbc | 1 | 1 |
| 37 | 0x7d9cbc | 0x7d9cbc | 2 | 2 |
| 38 | 0x7d9cc6 | 0x7d9ceb | 1 | 2 |
| 39 | 0x7d9cf2 | 0x7d9cf2 | 1 | 1 |
| 40 | 0x7d9ced | 0x7d9cf0 | 1 | 1 |
| 41 | 0x7d9cf5 | 0x7d9d07 | 2 | 1 |
| 42 | 0x7d9c14 | 0x7d9c17 | 1 | 2 |
| 43 | 0x7d9c1d | 0x7d9c47 | 1 | 1 |
| 44 | 0x7d9c47 | 0x7d9c47 | 2 | 2 |
| 45 | 0x7d9c51 | 0x7d9c6c | 1 | 2 |
| 46 | 0x7d9c73 | 0x7d9c73 | 1 | 1 |
| 47 | 0x7d9c6e | 0x7d9c71 | 1 | 1 |
| 48 | 0x7d9c78 | 0x7d9c8a | 2 | 1 |
| 49 | 0x7d9d75 | 0x7d9d81 | 4 | 1 |
| 50 | 0x7d9d84 | 0x7d9d86 | 2 | 2 |
| 51 | 0x7d9f5a | 0x7d9f5f | 1 | 0 |
| 52 | 0x7d9d8c | 0x7d9d91 | 1 | 2 |
| 53 | 0x7d9dce | 0x7d9dd0 | 1 | 2 |
| 54 | 0x7d9dd2 | 0x7d9ddf | 1 | 1 |
| 55 | 0x7d9ddf | 0x7d9ddf | 2 | 2 |
| 56 | 0x7d9deb | 0x7d9df4 | 1 | 2 |
| 57 | 0x7d9dff | 0x7d9e03 | 1 | 1 |
| 58 | 0x7d9df6 | 0x7d9dfd | 1 | 1 |
| 59 | 0x7d9e06 | 0x7d9e15 | 2 | 1 |
| 60 | 0x7d9d93 | 0x7d9d9d | 1 | 2 |
| 61 | 0x7d9da1 | 0x7d9da8 | 2 | 2 |
| 62 | 0x7d9daf | 0x7d9daf | 1 | 1 |
| 63 | 0x7d9daa | 0x7d9dad | 1 | 1 |
| 64 | 0x7d9db2 | 0x7d9dba | 2 | 2 |
| 65 | 0x7d9dbc | 0x7d9dc9 | 1 | 1 |
| 66 | 0x7d9e17 | 0x7d9e24 | 3 | 1 |
| 67 | 0x7d9f49 | 0x7d9f5f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 7 |
| `iVar1` | local | 1 |
| `iVar3` | local | 24 |
| `iVar7` | local | 13 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar10` | local | 8 |
| `pbVar6` | local | 16 |
| `pcVar8` | local | 3 |
| `puVar4` | local | 12 |
| `puVar5` | local | 6 |
| `uVar9` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001c7, 4) |
| global_write | addr: (unique, 0x100001b6, 4) |
| global_write | addr: (unique, 0x100001a1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000029a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001d9, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100001d9, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100002ae, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000199, 4) |
| global_write | addr: (unique, 0x10000199, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000018c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000018c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d9bd0["FUN_007d9bd0"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d9bd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d7082` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
