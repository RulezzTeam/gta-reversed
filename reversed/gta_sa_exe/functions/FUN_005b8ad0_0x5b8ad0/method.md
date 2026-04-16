# Function: `FUN_005b8ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8ad0` |
| **Signature** | `undefined FUN_005b8ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8ad0\n0x5b8aec"]
    BB1["Block 1\n0x5b8af0\n0x5b8b00"]
    BB2["Block 2\n0x5b8b02\n0x5b8bff"]
    BB3["Block 3\n0x5b8c04\n0x5b8c14"]
    BB4["Block 4\n0x5b8c16\n0x5b8c22"]
    BB5["Block 5\n0x5b8c24\n0x5b8c28"]
    BB6["Block 6\n0x5b8c2a\n0x5b8c2d"]
    BB7["Block 7\n0x5b8c2f\n0x5b8c44"]
    BB8["Block 8\n0x5b8c46\n0x5b8c46"]
    BB9["Block 9\n0x5b8c49\n0x5b8c55"]
    BB10["Block 10\n0x5b8c57\n0x5b8c6a"]
    BB11["Block 11\n0x5b8c70\n0x5b8c76"]
    BB12["Block 12\n0x5b8c78\n0x5b8c80"]
    BB13["Block 13\n0x5b8c82\n0x5b8c84"]
    BB14["Block 14\n0x5b8c86\n0x5b8c86"]
    BB15["Block 15\n0x5b8c8a\n0x5b8c91"]
    BB16["Block 16\n0x5b8c93\n0x5b8c9b"]
    BB17["Block 17\n0x5b8c9d\n0x5b8c9f"]
    BB18["Block 18\n0x5b8ca1\n0x5b8ca1"]
    BB19["Block 19\n0x5b8ca4\n0x5b8cab"]
    BB20["Block 20\n0x5b8cad\n0x5b8cb5"]
    BB21["Block 21\n0x5b8cb7\n0x5b8cb9"]
    BB22["Block 22\n0x5b8cbb\n0x5b8cbb"]
    BB23["Block 23\n0x5b8cbf\n0x5b8cc6"]
    BB24["Block 24\n0x5b8cc8\n0x5b8cce"]
    BB25["Block 25\n0x5b8cd0\n0x5b8cd2"]
    BB26["Block 26\n0x5b8cd4\n0x5b8cd4"]
    BB27["Block 27\n0x5b8cd8\n0x5b8cdf"]
    BB28["Block 28\n0x5b8ce1\n0x5b8ce9"]
    BB29["Block 29\n0x5b8ceb\n0x5b8ced"]
    BB30["Block 30\n0x5b8cef\n0x5b8cef"]
    BB31["Block 31\n0x5b8cf3\n0x5b8cfa"]
    BB32["Block 32\n0x5b8cfc\n0x5b8d04"]
    BB33["Block 33\n0x5b8d06\n0x5b8d08"]
    BB34["Block 34\n0x5b8d0a\n0x5b8d0a"]
    BB35["Block 35\n0x5b8d0e\n0x5b8d15"]
    BB36["Block 36\n0x5b8d17\n0x5b8d1f"]
    BB37["Block 37\n0x5b8d21\n0x5b8d23"]
    BB38["Block 38\n0x5b8d25\n0x5b8d25"]
    BB39["Block 39\n0x5b8d29\n0x5b8d30"]
    BB40["Block 40\n0x5b8d32\n0x5b8d3a"]
    BB41["Block 41\n0x5b8d3c\n0x5b8d3e"]
    BB42["Block 42\n0x5b8d40\n0x5b8d40"]
    BB43["Block 43\n0x5b8d44\n0x5b8d4b"]
    BB44["Block 44\n0x5b8d4d\n0x5b8d55"]
    BB45["Block 45\n0x5b8d57\n0x5b8d59"]
    BB46["Block 46\n0x5b8d5b\n0x5b8d5b"]
    BB47["Block 47\n0x5b8d62\n0x5b8d69"]
    BB48["Block 48\n0x5b8d6b\n0x5b8d73"]
    BB49["Block 49\n0x5b8d75\n0x5b8d77"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 16 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8ad0 | 0x5b8aec | 0 | 1 |
| 1 | 0x5b8af0 | 0x5b8b00 | 2 | 2 |
| 2 | 0x5b8b02 | 0x5b8bff | 1 | 1 |
| 3 | 0x5b8c04 | 0x5b8c14 | 2 | 2 |
| 4 | 0x5b8c16 | 0x5b8c22 | 1 | 1 |
| 5 | 0x5b8c24 | 0x5b8c28 | 2 | 2 |
| 6 | 0x5b8c2a | 0x5b8c2d | 1 | 2 |
| 7 | 0x5b8c2f | 0x5b8c44 | 1 | 2 |
| 8 | 0x5b8c46 | 0x5b8c46 | 1 | 1 |
| 9 | 0x5b8c49 | 0x5b8c55 | 4 | 2 |
| 10 | 0x5b8c57 | 0x5b8c6a | 1 | 1 |
| 11 | 0x5b8c70 | 0x5b8c76 | 2 | 2 |
| 12 | 0x5b8c78 | 0x5b8c80 | 1 | 2 |
| 13 | 0x5b8c82 | 0x5b8c84 | 1 | 2 |
| 14 | 0x5b8c86 | 0x5b8c86 | 1 | 1 |
| 15 | 0x5b8c8a | 0x5b8c91 | 4 | 2 |
| 16 | 0x5b8c93 | 0x5b8c9b | 1 | 2 |
| 17 | 0x5b8c9d | 0x5b8c9f | 1 | 2 |
| 18 | 0x5b8ca1 | 0x5b8ca1 | 1 | 1 |
| 19 | 0x5b8ca4 | 0x5b8cab | 4 | 2 |
| 20 | 0x5b8cad | 0x5b8cb5 | 1 | 2 |
| 21 | 0x5b8cb7 | 0x5b8cb9 | 1 | 2 |
| 22 | 0x5b8cbb | 0x5b8cbb | 1 | 1 |
| 23 | 0x5b8cbf | 0x5b8cc6 | 4 | 2 |
| 24 | 0x5b8cc8 | 0x5b8cce | 1 | 2 |
| 25 | 0x5b8cd0 | 0x5b8cd2 | 1 | 2 |
| 26 | 0x5b8cd4 | 0x5b8cd4 | 1 | 1 |
| 27 | 0x5b8cd8 | 0x5b8cdf | 4 | 2 |
| 28 | 0x5b8ce1 | 0x5b8ce9 | 1 | 2 |
| 29 | 0x5b8ceb | 0x5b8ced | 1 | 2 |
| 30 | 0x5b8cef | 0x5b8cef | 1 | 1 |
| 31 | 0x5b8cf3 | 0x5b8cfa | 4 | 2 |
| 32 | 0x5b8cfc | 0x5b8d04 | 1 | 2 |
| 33 | 0x5b8d06 | 0x5b8d08 | 1 | 2 |
| 34 | 0x5b8d0a | 0x5b8d0a | 1 | 1 |
| 35 | 0x5b8d0e | 0x5b8d15 | 4 | 2 |
| 36 | 0x5b8d17 | 0x5b8d1f | 1 | 2 |
| 37 | 0x5b8d21 | 0x5b8d23 | 1 | 2 |
| 38 | 0x5b8d25 | 0x5b8d25 | 1 | 1 |
| 39 | 0x5b8d29 | 0x5b8d30 | 4 | 2 |
| 40 | 0x5b8d32 | 0x5b8d3a | 1 | 2 |
| 41 | 0x5b8d3c | 0x5b8d3e | 1 | 2 |
| 42 | 0x5b8d40 | 0x5b8d40 | 1 | 1 |
| 43 | 0x5b8d44 | 0x5b8d4b | 4 | 2 |
| 44 | 0x5b8d4d | 0x5b8d55 | 1 | 2 |
| 45 | 0x5b8d57 | 0x5b8d59 | 1 | 2 |
| 46 | 0x5b8d5b | 0x5b8d5b | 1 | 1 |
| 47 | 0x5b8d62 | 0x5b8d69 | 4 | 2 |
| 48 | 0x5b8d6b | 0x5b8d73 | 1 | 2 |
| 49 | 0x5b8d75 | 0x5b8d77 | 1 | 2 |
| 50 | 0x5b8d79 | 0x5b8d79 | 1 | 1 |
| 51 | 0x5b8d80 | 0x5b8d92 | 4 | 2 |
| 52 | 0x5b8d98 | 0x5b8dac | 1 | 1 |
| 53 | 0x5b8db1 | 0x5b8db1 | 2 | 2 |
| 54 | 0x5b8db3 | 0x5b8dc1 | 1 | 1 |
| 55 | 0x5b8dc7 | 0x5b8dc7 | 2 | 2 |
| 56 | 0x5b8dc9 | 0x5b8ddd | 1 | 2 |
| 57 | 0x5b8ded | 0x5b8ded | 1 | 1 |
| 58 | 0x5b8ddf | 0x5b8deb | 1 | 1 |
| 59 | 0x5b8def | 0x5b8e27 | 2 | 2 |
| 60 | 0x5b8e29 | 0x5b8e2a | 1 | 1 |
| 61 | 0x5b8e2f | 0x5b8eb4 | 2 | 1 |
| 62 | 0x5b8eb5 | 0x5b8ed7 | 2 | 2 |
| 63 | 0x5b8ed9 | 0x5b8ef2 | 1 | 0 |
| 64 | 0x5b8dc7 | 0x5b8dc7 | 1 | 1 |
| 65 | 0x5b8db1 | 0x5b8db1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 13 |
| `iVar7` | local | 3 |
| `pbVar6` | local | 3 |
| `piVar1` | local | 2 |
| `piVar8` | local | 12 |
| `puStack_8` | local | 14 |
| `puVar2` | local | 9 |
| `puVar5` | local | 4 |
| `puVar9` | local | 3 |
| `pvStack_c` | local | 14 |
| `pvVar4` | local | 1 |
| `uStack_4` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407460, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x611b90, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5322a0, 8) |
| call_arg | callee: (ram, 0x470660, 8) |
| call_arg | callee: (ram, 0x5b82c0, 8) |
| call_arg | callee: (ram, 0x72f4c0, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x1000021b, 4) |
| global_write | addr: (unique, 0x1000021f, 4) |
| global_write | addr: (unique, 0x10000223, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b8ad0["FUN_005b8ad0"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b8ad0
    thunk_FUN_01567520_callee["thunk_FUN_01567520"]
    FUN_005b8ad0 -->|"call"| thunk_FUN_01567520_callee
    None_callee[""]
    FUN_005b8ad0 --->|"indirect"| None_callee
    FUN_00611b90_callee["FUN_00611b90"]
    FUN_005b8ad0 -->|"call"| FUN_00611b90_callee
    operator_new_callee["operator_new"]
    FUN_005b8ad0 -->|"call"| operator_new_callee
    FUN_005322a0_callee["FUN_005322a0"]
    FUN_005b8ad0 -->|"call"| FUN_005322a0_callee
    thunk_FUN_01562430_callee["thunk_FUN_01562430"]
    FUN_005b8ad0 -->|"call"| thunk_FUN_01562430_callee
    FUN_005b82c0_callee["FUN_005b82c0"]
    FUN_005b8ad0 -->|"call"| FUN_005b82c0_callee
    FUN_0072f4c0_callee["FUN_0072f4c0"]
    FUN_005b8ad0 -->|"call"| FUN_0072f4c0_callee
    operator_new_callee["operator_new"]
    FUN_005b8ad0 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01567520` | `—` | `0x407460` | `0x5b8af2` | No | Yes | FUN_01567520 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5b8c31` | Yes | No |  |
| `FUN_00611b90` | `—` | `0x611b90` | `0x5b8d9d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5b8dc9` | No | No |  |
| `FUN_005322a0` | `—` | `0x5322a0` | `0x5b8de6` | No | No |  |
| `thunk_FUN_01562430` | `—` | `0x470660` | `0x5b8e16` | No | Yes | FUN_01562430 |
| `FUN_005b82c0` | `—` | `0x5b82c0` | `0x5b8e1b` | No | No |  |
| `FUN_0072f4c0` | `—` | `0x72f4c0` | `0x5b8e39` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x5b8e78` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b927d` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
