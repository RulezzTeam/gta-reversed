# Function: `FUN_00516b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516b20` |
| **Signature** | `undefined FUN_00516b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x516b20\n0x516b68"]
    BB1["Block 1\n0x516b6a\n0x516b8f"]
    BB2["Block 2\n0x516b91\n0x516b9c"]
    BB3["Block 3\n0x516b9f\n0x516ba5"]
    BB4["Block 4\n0x516bab\n0x516bb4"]
    BB5["Block 5\n0x516bb6\n0x516bb9"]
    BB6["Block 6\n0x516bbf\n0x516bd0"]
    BB7["Block 7\n0x516c89\n0x516c8c"]
    BB8["Block 8\n0x516c92\n0x516ca7"]
    BB9["Block 9\n0x516bd6\n0x516bff"]
    BB10["Block 10\n0x516c05\n0x516c59"]
    BB11["Block 11\n0x516c5b\n0x516c5f"]
    BB12["Block 12\n0x516c63\n0x516c70"]
    BB13["Block 13\n0x516c76\n0x516c84"]
    BB14["Block 14\n0x516cac\n0x516cb3"]
    BB15["Block 15\n0x516cb9\n0x516cc0"]
    BB16["Block 16\n0x516dfd\n0x516e9e"]
    BB17["Block 17\n0x516ea2\n0x516ed0"]
    BB18["Block 18\n0x516ed2\n0x516edd"]
    BB19["Block 19\n0x516ee1\n0x516ee8"]
    BB20["Block 20\n0x516eea\n0x516eec"]
    BB21["Block 21\n0x516ef0\n0x516f1e"]
    BB22["Block 22\n0x516f20\n0x516f2b"]
    BB23["Block 23\n0x516f2f\n0x516f36"]
    BB24["Block 24\n0x516f38\n0x516f3a"]
    BB25["Block 25\n0x516f3e\n0x516f6d"]
    BB26["Block 26\n0x516f6f\n0x516f7a"]
    BB27["Block 27\n0x516f7e\n0x516f85"]
    BB28["Block 28\n0x516f87\n0x516f89"]
    BB29["Block 29\n0x516f8d\n0x516fbc"]
    BB30["Block 30\n0x516fbe\n0x516fc9"]
    BB31["Block 31\n0x516fcd\n0x516fd4"]
    BB32["Block 32\n0x516fd6\n0x516fd8"]
    BB33["Block 33\n0x516fdc\n0x51700b"]
    BB34["Block 34\n0x51700d\n0x517018"]
    BB35["Block 35\n0x51701c\n0x517023"]
    BB36["Block 36\n0x517025\n0x517027"]
    BB37["Block 37\n0x51702b\n0x51705a"]
    BB38["Block 38\n0x51705c\n0x517067"]
    BB39["Block 39\n0x51706b\n0x517072"]
    BB40["Block 40\n0x517074\n0x517076"]
    BB41["Block 41\n0x51707a\n0x517081"]
    BB42["Block 42\n0x517087\n0x5170de"]
    BB43["Block 43\n0x516cc6\n0x516ce0"]
    BB44["Block 44\n0x516ce6\n0x516d33"]
    BB45["Block 45\n0x516d35\n0x516d37"]
    BB46["Block 46\n0x516d44\n0x516d46"]
    BB47["Block 47\n0x516d4c\n0x516d53"]
    BB48["Block 48\n0x516d6b\n0x516d6d"]
    BB49["Block 49\n0x516d6f\n0x516d7c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB43
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB17
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516b20 | 0x516b68 | 0 | 2 |
| 1 | 0x516b6a | 0x516b8f | 1 | 2 |
| 2 | 0x516b91 | 0x516b9c | 1 | 1 |
| 3 | 0x516b9f | 0x516ba5 | 3 | 2 |
| 4 | 0x516bab | 0x516bb4 | 1 | 2 |
| 5 | 0x516bb6 | 0x516bb9 | 1 | 2 |
| 6 | 0x516bbf | 0x516bd0 | 2 | 2 |
| 7 | 0x516c89 | 0x516c8c | 1 | 2 |
| 8 | 0x516c92 | 0x516ca7 | 1 | 1 |
| 9 | 0x516bd6 | 0x516bff | 1 | 2 |
| 10 | 0x516c05 | 0x516c59 | 1 | 2 |
| 11 | 0x516c5b | 0x516c5f | 1 | 1 |
| 12 | 0x516c63 | 0x516c70 | 2 | 2 |
| 13 | 0x516c76 | 0x516c84 | 1 | 1 |
| 14 | 0x516cac | 0x516cb3 | 1 | 2 |
| 15 | 0x516cb9 | 0x516cc0 | 1 | 2 |
| 16 | 0x516dfd | 0x516e9e | 1 | 1 |
| 17 | 0x516ea2 | 0x516ed0 | 2 | 2 |
| 18 | 0x516ed2 | 0x516edd | 1 | 1 |
| 19 | 0x516ee1 | 0x516ee8 | 2 | 2 |
| 20 | 0x516eea | 0x516eec | 1 | 1 |
| 21 | 0x516ef0 | 0x516f1e | 2 | 2 |
| 22 | 0x516f20 | 0x516f2b | 1 | 1 |
| 23 | 0x516f2f | 0x516f36 | 2 | 2 |
| 24 | 0x516f38 | 0x516f3a | 1 | 1 |
| 25 | 0x516f3e | 0x516f6d | 2 | 2 |
| 26 | 0x516f6f | 0x516f7a | 1 | 1 |
| 27 | 0x516f7e | 0x516f85 | 2 | 2 |
| 28 | 0x516f87 | 0x516f89 | 1 | 1 |
| 29 | 0x516f8d | 0x516fbc | 2 | 2 |
| 30 | 0x516fbe | 0x516fc9 | 1 | 1 |
| 31 | 0x516fcd | 0x516fd4 | 2 | 2 |
| 32 | 0x516fd6 | 0x516fd8 | 1 | 1 |
| 33 | 0x516fdc | 0x51700b | 2 | 2 |
| 34 | 0x51700d | 0x517018 | 1 | 1 |
| 35 | 0x51701c | 0x517023 | 2 | 2 |
| 36 | 0x517025 | 0x517027 | 1 | 1 |
| 37 | 0x51702b | 0x51705a | 2 | 2 |
| 38 | 0x51705c | 0x517067 | 1 | 1 |
| 39 | 0x51706b | 0x517072 | 2 | 2 |
| 40 | 0x517074 | 0x517076 | 1 | 1 |
| 41 | 0x51707a | 0x517081 | 2 | 2 |
| 42 | 0x517087 | 0x5170de | 1 | 1 |
| 43 | 0x516cc6 | 0x516ce0 | 1 | 2 |
| 44 | 0x516ce6 | 0x516d33 | 1 | 2 |
| 45 | 0x516d35 | 0x516d37 | 1 | 2 |
| 46 | 0x516d44 | 0x516d46 | 2 | 2 |
| 47 | 0x516d4c | 0x516d53 | 1 | 2 |
| 48 | 0x516d6b | 0x516d6d | 1 | 2 |
| 49 | 0x516d6f | 0x516d7c | 1 | 2 |
| 50 | 0x516d82 | 0x516d96 | 2 | 2 |
| 51 | 0x516d9c | 0x516ded | 1 | 2 |
| 52 | 0x5170e8 | 0x5170ed | 4 | 1 |
| 53 | 0x5170f5 | 0x517123 | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `fVar10` | local | 4 |
| `fVar11` | local | 26 |
| `fVar2` | local | 15 |
| `iVar5` | local | 8 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 32 |
| `param_4` | param | 22 |
| `pfVar3` | local | 1 |
| `pfVar8` | local | 3 |
| `pfVar9` | local | 4 |
| `sVar1` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x514b80, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x6011b0, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x516b00, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x404330, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x4c7170, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x4154a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00516b20["FUN_00516b20"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00516b20
    FUN_00520690_caller["FUN_00520690"]
    FUN_00520690_caller --> FUN_00516b20
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00516b20
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00516b20 -->|"call"| FUN_007ee1d0_callee
    FUN_00514b80_callee["FUN_00514b80"]
    FUN_00516b20 -->|"call"| FUN_00514b80_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00516b20 -->|"call"| FUN_007ee1d0_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00516b20 -->|"call"| FUN_007ee1d0_callee
    FUN_006011b0_callee["FUN_006011b0"]
    FUN_00516b20 -->|"call"| FUN_006011b0_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_00516b20 -->|"call"| FUN_00601070_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_00516b20 -->|"call"| FUN_006eb690_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_00516b20 -->|"call"| FUN_00601110_callee
    FUN_00516b00_callee["FUN_00516b00"]
    FUN_00516b20 -->|"call"| FUN_00516b00_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00516b20 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00516b20 -->|"call"| FUN_004082c0_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_00516b20 -->|"call"| FUN_00404330_callee
    None_callee[""]
    FUN_00516b20 -->|"call"| None_callee
    FUN_004c7170_callee["FUN_004c7170"]
    FUN_00516b20 -->|"call"| FUN_004c7170_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00516b20 -->|"call"| FUN_00821b40_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00516b20 -->|"call"| FUN_007ee1d0_callee
    thunk_FUN_01567650_callee["thunk_FUN_01567650"]
    FUN_00516b20 -->|"call"| thunk_FUN_01567650_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_00521500` | `—` | `0x521500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x516b97` | No | No |  |
| `FUN_00514b80` | `—` | `0x514b80` | `0x516bda` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x516c7c` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x516c9f` | No | No |  |
| `FUN_006011b0` | `—` | `0x6011b0` | `0x516ccc` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x516cd9` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x516d0b` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x516d75` | No | No |  |
| `FUN_00516b00` | `—` | `0x516b00` | `0x516d86` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x516db3` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x516dbd` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x516dcc` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x516e3b` | No | No |  |
| `FUN_004c7170` | `—` | `0x4c7170` | `0x516e47` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5170ca` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x5170e8` | No | No |  |
| `thunk_FUN_01567650` | `—` | `0x4154a0` | `0x517115` | No | Yes | FUN_01567650 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52090e` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520df3` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5244dc` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522a85` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525daa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
