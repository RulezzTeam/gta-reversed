# Function: `FUN_004e3cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3cd0` |
| **Signature** | `undefined FUN_004e3cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3cd0\n0x4e3ce2"]
    BB1["Block 1\n0x4e3e46\n0x4e3e4c"]
    BB2["Block 2\n0x4e3e55\n0x4e3e5b"]
    BB3["Block 3\n0x4e3e5d\n0x4e3e5f"]
    BB4["Block 4\n0x4e3e61\n0x4e3e69"]
    BB5["Block 5\n0x4e3e79\n0x4e3e7b"]
    BB6["Block 6\n0x4e3e6b\n0x4e3e73"]
    BB7["Block 7\n0x4e3e75\n0x4e3e77"]
    BB8["Block 8\n0x4e3e7e\n0x4e3e80"]
    BB9["Block 9\n0x4e3d3a\n0x4e3d41"]
    BB10["Block 10\n0x4e3e86\n0x4e3e90"]
    BB11["Block 11\n0x4e3e92\n0x4e3e9a"]
    BB12["Block 12\n0x4e3deb\n0x4e3df1"]
    BB13["Block 13\n0x4e3e00\n0x4e3e06"]
    BB14["Block 14\n0x4e3e08\n0x4e3e0a"]
    BB15["Block 15\n0x4e3e0c\n0x4e3e14"]
    BB16["Block 16\n0x4e3e24\n0x4e3e26"]
    BB17["Block 17\n0x4e3e16\n0x4e3e1e"]
    BB18["Block 18\n0x4e3e20\n0x4e3e22"]
    BB19["Block 19\n0x4e3e29\n0x4e3e2b"]
    BB20["Block 20\n0x4e3d3a\n0x4e3d41"]
    BB21["Block 21\n0x4e3e31\n0x4e3e3b"]
    BB22["Block 22\n0x4e3e3d\n0x4e3e45"]
    BB23["Block 23\n0x4e3d96\n0x4e3d9c"]
    BB24["Block 24\n0x4e3da5\n0x4e3dab"]
    BB25["Block 25\n0x4e3dad\n0x4e3daf"]
    BB26["Block 26\n0x4e3db1\n0x4e3db9"]
    BB27["Block 27\n0x4e3dc9\n0x4e3dcb"]
    BB28["Block 28\n0x4e3dbb\n0x4e3dc3"]
    BB29["Block 29\n0x4e3dc5\n0x4e3dc7"]
    BB30["Block 30\n0x4e3dce\n0x4e3dd0"]
    BB31["Block 31\n0x4e3d3a\n0x4e3d41"]
    BB32["Block 32\n0x4e3dd6\n0x4e3de0"]
    BB33["Block 33\n0x4e3de2\n0x4e3dea"]
    BB34["Block 34\n0x4e3d42\n0x4e3d4d"]
    BB35["Block 35\n0x4e3d54\n0x4e3d5a"]
    BB36["Block 36\n0x4e3d5c\n0x4e3d5e"]
    BB37["Block 37\n0x4e3d60\n0x4e3d68"]
    BB38["Block 38\n0x4e3d78\n0x4e3d7a"]
    BB39["Block 39\n0x4e3d6a\n0x4e3d72"]
    BB40["Block 40\n0x4e3d74\n0x4e3d76"]
    BB41["Block 41\n0x4e3d7d\n0x4e3d7f"]
    BB42["Block 42\n0x4e3d3a\n0x4e3d41"]
    BB43["Block 43\n0x4e3d81\n0x4e3d8b"]
    BB44["Block 44\n0x4e3d8d\n0x4e3d95"]
    BB45["Block 45\n0x4e3ce9\n0x4e3cef"]
    BB46["Block 46\n0x4e3cf8\n0x4e3cfe"]
    BB47["Block 47\n0x4e3d00\n0x4e3d02"]
    BB48["Block 48\n0x4e3d04\n0x4e3d0c"]
    BB49["Block 49\n0x4e3d1c\n0x4e3d1e"]
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB11
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB13
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB24
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB35
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB35
    BB43 -->|"branch true"| BB44
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3cd0 | 0x4e3ce2 | 0 | 6 |
| 1 | 0x4e3e46 | 0x4e3e4c | 1 | 1 |
| 2 | 0x4e3e55 | 0x4e3e5b | 3 | 2 |
| 3 | 0x4e3e5d | 0x4e3e5f | 1 | 2 |
| 4 | 0x4e3e61 | 0x4e3e69 | 1 | 2 |
| 5 | 0x4e3e79 | 0x4e3e7b | 2 | 1 |
| 6 | 0x4e3e6b | 0x4e3e73 | 1 | 2 |
| 7 | 0x4e3e75 | 0x4e3e77 | 2 | 1 |
| 8 | 0x4e3e7e | 0x4e3e80 | 2 | 2 |
| 9 | 0x4e3d3a | 0x4e3d41 | 1 | 0 |
| 10 | 0x4e3e86 | 0x4e3e90 | 1 | 2 |
| 11 | 0x4e3e92 | 0x4e3e9a | 2 | 0 |
| 12 | 0x4e3deb | 0x4e3df1 | 1 | 1 |
| 13 | 0x4e3e00 | 0x4e3e06 | 3 | 2 |
| 14 | 0x4e3e08 | 0x4e3e0a | 1 | 2 |
| 15 | 0x4e3e0c | 0x4e3e14 | 1 | 2 |
| 16 | 0x4e3e24 | 0x4e3e26 | 2 | 1 |
| 17 | 0x4e3e16 | 0x4e3e1e | 1 | 2 |
| 18 | 0x4e3e20 | 0x4e3e22 | 2 | 1 |
| 19 | 0x4e3e29 | 0x4e3e2b | 2 | 2 |
| 20 | 0x4e3d3a | 0x4e3d41 | 1 | 0 |
| 21 | 0x4e3e31 | 0x4e3e3b | 1 | 2 |
| 22 | 0x4e3e3d | 0x4e3e45 | 1 | 0 |
| 23 | 0x4e3d96 | 0x4e3d9c | 1 | 1 |
| 24 | 0x4e3da5 | 0x4e3dab | 3 | 2 |
| 25 | 0x4e3dad | 0x4e3daf | 1 | 2 |
| 26 | 0x4e3db1 | 0x4e3db9 | 1 | 2 |
| 27 | 0x4e3dc9 | 0x4e3dcb | 2 | 1 |
| 28 | 0x4e3dbb | 0x4e3dc3 | 1 | 2 |
| 29 | 0x4e3dc5 | 0x4e3dc7 | 2 | 1 |
| 30 | 0x4e3dce | 0x4e3dd0 | 2 | 2 |
| 31 | 0x4e3d3a | 0x4e3d41 | 1 | 0 |
| 32 | 0x4e3dd6 | 0x4e3de0 | 1 | 2 |
| 33 | 0x4e3de2 | 0x4e3dea | 1 | 0 |
| 34 | 0x4e3d42 | 0x4e3d4d | 1 | 1 |
| 35 | 0x4e3d54 | 0x4e3d5a | 3 | 2 |
| 36 | 0x4e3d5c | 0x4e3d5e | 1 | 2 |
| 37 | 0x4e3d60 | 0x4e3d68 | 1 | 2 |
| 38 | 0x4e3d78 | 0x4e3d7a | 2 | 1 |
| 39 | 0x4e3d6a | 0x4e3d72 | 1 | 2 |
| 40 | 0x4e3d74 | 0x4e3d76 | 2 | 1 |
| 41 | 0x4e3d7d | 0x4e3d7f | 2 | 2 |
| 42 | 0x4e3d3a | 0x4e3d41 | 1 | 0 |
| 43 | 0x4e3d81 | 0x4e3d8b | 1 | 2 |
| 44 | 0x4e3d8d | 0x4e3d95 | 1 | 0 |
| 45 | 0x4e3ce9 | 0x4e3cef | 1 | 1 |
| 46 | 0x4e3cf8 | 0x4e3cfe | 3 | 2 |
| 47 | 0x4e3d00 | 0x4e3d02 | 1 | 2 |
| 48 | 0x4e3d04 | 0x4e3d0c | 1 | 2 |
| 49 | 0x4e3d1c | 0x4e3d1e | 2 | 1 |
| 50 | 0x4e3d0e | 0x4e3d16 | 1 | 2 |
| 51 | 0x4e3d18 | 0x4e3d1a | 2 | 1 |
| 52 | 0x4e3d21 | 0x4e3d23 | 2 | 2 |
| 53 | 0x4e3d3a | 0x4e3d41 | 1 | 0 |
| 54 | 0x4e3d25 | 0x4e3d2f | 1 | 2 |
| 55 | 0x4e3d31 | 0x4e3d39 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 10 |
| `bVar7` | local | 15 |
| `iVar3` | local | 15 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar2` | local | 20 |
| `pbVar5` | local | 20 |
| `pbVar6` | local | 20 |
| `sVar4` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined2 |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3cd0["FUN_004e3cd0"]
    FUN_005b7420_caller["FUN_005b7420"]
    FUN_005b7420_caller --> FUN_004e3cd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b7420` | `—` | `0x5b7420` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b75ab` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b75bd` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
