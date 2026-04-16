# Function: `FUN_012a5b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5b00` |
| **Signature** | `undefined FUN_012a5b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5b00\n0x12a5b6d"]
    BB1["Block 1\n0x12a5b6f\n0x12a5b75"]
    BB2["Block 2\n0x12a5b7c\n0x12a5b7c"]
    BB3["Block 3\n0x12a5b81\n0x12a5b8f"]
    BB4["Block 4\n0x12a5b91\n0x12a5b9c"]
    BB5["Block 5\n0x12a5ba1\n0x12a5ba6"]
    BB6["Block 6\n0x12a5ba8\n0x12a5bab"]
    BB7["Block 7\n0x12a5bb0\n0x12a5bb5"]
    BB8["Block 8\n0x12a5bb7\n0x12a5bb9"]
    BB9["Block 9\n0x12a5bbb\n0x12a5bbb"]
    BB10["Block 10\n0x12a5bbe\n0x12a5bbe"]
    BB11["Block 11\n0x12a5bbe\n0x12a5bbe"]
    BB12["Block 12\n0x12a5bc0\n0x12a5bc0"]
    BB13["Block 13\n0x12a5c1a\n0x12a5c4a"]
    BB14["Block 14\n0x12a5bc6\n0x12a5bcc"]
    BB15["Block 15\n0x12a5bce\n0x12a5bd3"]
    BB16["Block 16\n0x12a5b77\n0x12a5c02"]
    BB17["Block 17\n0x12a5c4c\n0x12a5c4c"]
    BB18["Block 18\n0x12a5c4e\n0x12a5c51"]
    BB19["Block 19\n0x12a5c57\n0x12a5c5a"]
    BB20["Block 20\n0x12a5c60\n0x12a5c6d"]
    BB21["Block 21\n0x12a5c6e\n0x12a5c71"]
    BB22["Block 22\n0x12a5c73\n0x12a5c75"]
    BB23["Block 23\n0x12a5c77\n0x12a5c7b"]
    BB24["Block 24\n0x12a5c81\n0x12a5c81"]
    BB25["Block 25\n0x12a5c81\n0x12a5c81"]
    BB26["Block 26\n0x12a5c83\n0x12a5c9b"]
    BB27["Block 27\n0x12a5ca2\n0x12a5cb1"]
    BB28["Block 28\n0x12a5cb3\n0x12a5cb3"]
    BB29["Block 29\n0x12a5cb8\n0x12a5cbb"]
    BB30["Block 30\n0x12a5cbd\n0x12a5cbe"]
    BB31["Block 31\n0x12a5cc0\n0x12a5d24"]
    BB32["Block 32\n0x12a5d26\n0x12a5d29"]
    BB33["Block 33\n0x12a5d2b\n0x12a5d2d"]
    BB34["Block 34\n0x12a5d2f\n0x12a5d35"]
    BB35["Block 35\n0x12a5d38\n0x12a5d44"]
    BB36["Block 36\n0x12a5d47\n0x12a5d47"]
    BB37["Block 37\n0x12a5d47\n0x12a5d47"]
    BB38["Block 38\n0x12a5d49\n0x12a5d4b"]
    BB39["Block 39\n0x12a5d4d\n0x12a5d54"]
    BB40["Block 40\n0x12a5d56\n0x12a5d56"]
    BB41["Block 41\n0x12a5d58\n0x12a5d79"]
    BB42["Block 42\n0x12a5d7e\n0x12a5d92"]
    BB43["Block 43\n0x12a5d97\n0x12a5da1"]
    BB44["Block 44\n0x12a5da3\n0x12a5daa"]
    BB45["Block 45\n0x12a5dac\n0x12a5db1"]
    BB46["Block 46\n0x12a5db3\n0x12a5dbc"]
    BB47["Block 47\n0x12a5dbe\n0x12a5dc7"]
    BB48["Block 48\n0x12a5dc9\n0x12a5dd2"]
    BB49["Block 49\n0x12a5de2\n0x12a5dea"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB3
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB42
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB42
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB21
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB29
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB35
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB18
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB43
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5b00 | 0x12a5b6d | 0 | 2 |
| 1 | 0x12a5b6f | 0x12a5b75 | 1 | 2 |
| 2 | 0x12a5b7c | 0x12a5b7c | 2 | 1 |
| 3 | 0x12a5b81 | 0x12a5b8f | 2 | 2 |
| 4 | 0x12a5b91 | 0x12a5b9c | 1 | 1 |
| 5 | 0x12a5ba1 | 0x12a5ba6 | 2 | 2 |
| 6 | 0x12a5ba8 | 0x12a5bab | 1 | 1 |
| 7 | 0x12a5bb0 | 0x12a5bb5 | 2 | 2 |
| 8 | 0x12a5bb7 | 0x12a5bb9 | 1 | 2 |
| 9 | 0x12a5bbb | 0x12a5bbb | 1 | 1 |
| 10 | 0x12a5bbe | 0x12a5bbe | 2 | 2 |
| 11 | 0x12a5bbe | 0x12a5bbe | 1 | 2 |
| 12 | 0x12a5bc0 | 0x12a5bc0 | 2 | 2 |
| 13 | 0x12a5c1a | 0x12a5c4a | 1 | 1 |
| 14 | 0x12a5bc6 | 0x12a5bcc | 2 | 1 |
| 15 | 0x12a5bce | 0x12a5bd3 | 1 | 1 |
| 16 | 0x12a5b77 | 0x12a5c02 | 1 | 1 |
| 17 | 0x12a5c4c | 0x12a5c4c | 2 | 1 |
| 18 | 0x12a5c4e | 0x12a5c51 | 2 | 2 |
| 19 | 0x12a5c57 | 0x12a5c5a | 1 | 2 |
| 20 | 0x12a5c60 | 0x12a5c6d | 1 | 1 |
| 21 | 0x12a5c6e | 0x12a5c71 | 2 | 2 |
| 22 | 0x12a5c73 | 0x12a5c75 | 1 | 1 |
| 23 | 0x12a5c77 | 0x12a5c7b | 1 | 1 |
| 24 | 0x12a5c81 | 0x12a5c81 | 2 | 2 |
| 25 | 0x12a5c81 | 0x12a5c81 | 1 | 1 |
| 26 | 0x12a5c83 | 0x12a5c9b | 1 | 2 |
| 27 | 0x12a5ca2 | 0x12a5cb1 | 1 | 2 |
| 28 | 0x12a5cb3 | 0x12a5cb3 | 1 | 1 |
| 29 | 0x12a5cb8 | 0x12a5cbb | 4 | 2 |
| 30 | 0x12a5cbd | 0x12a5cbe | 1 | 1 |
| 31 | 0x12a5cc0 | 0x12a5d24 | 1 | 1 |
| 32 | 0x12a5d26 | 0x12a5d29 | 2 | 2 |
| 33 | 0x12a5d2b | 0x12a5d2d | 1 | 1 |
| 34 | 0x12a5d2f | 0x12a5d35 | 1 | 1 |
| 35 | 0x12a5d38 | 0x12a5d44 | 2 | 1 |
| 36 | 0x12a5d47 | 0x12a5d47 | 2 | 2 |
| 37 | 0x12a5d47 | 0x12a5d47 | 1 | 2 |
| 38 | 0x12a5d49 | 0x12a5d4b | 2 | 2 |
| 39 | 0x12a5d4d | 0x12a5d54 | 1 | 2 |
| 40 | 0x12a5d56 | 0x12a5d56 | 1 | 1 |
| 41 | 0x12a5d58 | 0x12a5d79 | 2 | 1 |
| 42 | 0x12a5d7e | 0x12a5d92 | 2 | 1 |
| 43 | 0x12a5d97 | 0x12a5da1 | 2 | 2 |
| 44 | 0x12a5da3 | 0x12a5daa | 1 | 1 |
| 45 | 0x12a5dac | 0x12a5db1 | 1 | 2 |
| 46 | 0x12a5db3 | 0x12a5dbc | 1 | 2 |
| 47 | 0x12a5dbe | 0x12a5dc7 | 1 | 2 |
| 48 | 0x12a5dc9 | 0x12a5dd2 | 1 | 2 |
| 49 | 0x12a5de2 | 0x12a5dea | 2 | 2 |
| 50 | 0x12a5dec | 0x12a5df1 | 2 | 2 |
| 51 | 0x12a5df3 | 0x12a5df5 | 1 | 2 |
| 52 | 0x12a5df7 | 0x12a5dfb | 1 | 2 |
| 53 | 0x12a5dd9 | 0x12a5ddd | 5 | 1 |
| 54 | 0x12a5dfd | 0x12a5e05 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_64` | local | 11 |
| `bVar1` | local | 1 |
| `bVar16` | local | 8 |
| `bVar2` | local | 1 |
| `iStack_10` | local | 12 |
| `iStack_20` | local | 15 |
| `iVar5` | local | 9 |
| `iVar6` | local | 5 |
| `iVar8` | local | 19 |
| `in_EDX` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 1 |
| `pbStack_14` | local | 12 |
| `pbStack_24` | local | 12 |
| `pbStack_28` | local | 13 |
| `pbVar11` | local | 3 |
| `pbVar12` | local | 22 |
| `pbVar13` | local | 6 |
| `pbVar14` | local | 9 |
| `pbVar15` | local | 3 |
| `pcVar3` | local | 2 |
| `puVar7` | local | 5 |
| `puVar9` | local | 12 |
| `uStack_34` | local | 12 |
| `uStack_38` | local | 12 |
| `uVar10` | local | 6 |
| `uVar4` | local | 1 |
| `unaff_EDI` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7d100, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7d100, 4) |
| call_arg | callee: (const, 0x48, 4) |
| call_arg | callee: (ram, 0x12a5e08, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5b00["FUN_012a5b00"]
    FUN_0113a908_caller["FUN_0113a908"]
    FUN_0113a908_caller --> FUN_012a5b00
    FUN_01139598_caller["FUN_01139598"]
    FUN_01139598_caller --> FUN_012a5b00
    FUN_012a5e38_caller["FUN_012a5e38"]
    FUN_012a5e38_caller --> FUN_012a5b00
    FUN_01139b18_caller["FUN_01139b18"]
    FUN_01139b18_caller --> FUN_012a5b00
    FUN_01139a48_caller["FUN_01139a48"]
    FUN_01139a48_caller --> FUN_012a5b00
    FUN_0113a838_caller["FUN_0113a838"]
    FUN_0113a838_caller --> FUN_012a5b00
    FUN_0113ab78_caller["FUN_0113ab78"]
    FUN_0113ab78_caller --> FUN_012a5b00
    FUN_01139be8_caller["FUN_01139be8"]
    FUN_01139be8_caller --> FUN_012a5b00
    FUN_011393f8_caller["FUN_011393f8"]
    FUN_011393f8_caller --> FUN_012a5b00
    FUN_01139098_caller["FUN_01139098"]
    FUN_01139098_caller --> FUN_012a5b00
    FUN_011394c8_caller["FUN_011394c8"]
    FUN_011394c8_caller --> FUN_012a5b00
    FUN_0113a9d8_caller["FUN_0113a9d8"]
    FUN_0113a9d8_caller --> FUN_012a5b00
    FUN_01139668_caller["FUN_01139668"]
    FUN_01139668_caller --> FUN_012a5b00
    FUN_01139838_caller["FUN_01139838"]
    FUN_01139838_caller --> FUN_012a5b00
    None_callee[""]
    FUN_012a5b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012a5b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012a5b00 -->|"call"| None_callee
    None_callee[""]
    FUN_012a5b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012a5b00 -->|"call"| None_callee
    None_callee[""]
    FUN_012a5b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012a5b00 -->|"call"| None_callee
    FUN_012a5e08_callee["FUN_012a5e08"]
    FUN_012a5b00 -->|"call"| FUN_012a5e08_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113a908` | `—` | `0x113a908` |
| `FUN_01139598` | `—` | `0x1139598` |
| `FUN_012a5e38` | `—` | `0x12a5e38` |
| `FUN_01139b18` | `—` | `0x1139b18` |
| `FUN_01139a48` | `—` | `0x1139a48` |
| `FUN_0113a838` | `—` | `0x113a838` |
| `FUN_0113ab78` | `—` | `0x113ab78` |
| `FUN_01139be8` | `—` | `0x1139be8` |
| `FUN_011393f8` | `—` | `0x11393f8` |
| `FUN_01139098` | `—` | `0x1139098` |
| `FUN_011394c8` | `—` | `0x11394c8` |
| `FUN_0113a9d8` | `—` | `0x113a9d8` |
| `FUN_01139668` | `—` | `0x1139668` |
| `FUN_01139838` | `—` | `0x1139838` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x12a5c90` | Yes | No |  |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x12a5ca6` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x12a5cb3` | No | No |  |
| `(unique, 0x7d100, 4)` | `—` | `(unique, 0x7d100, 4)` | `0x12a5cb3` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x12a5d56` | No | No |  |
| `(unique, 0x7d100, 4)` | `—` | `(unique, 0x7d100, 4)` | `0x12a5d56` | Yes | No |  |
| `(const, 0x48, 4)` | `—` | `(const, 0x48, 4)` | `0x12a5dd9` | No | No |  |
| `FUN_012a5e08` | `—` | `0x12a5e08` | `0x12a5dec` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1139451` | FUN_011393f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1139521` | FUN_011394c8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11395f1` | FUN_01139598 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11396c1` | FUN_01139668 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1139b71` | FUN_01139b18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1139c41` | FUN_01139be8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113a891` | FUN_0113a838 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113a961` | FUN_0113a908 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113aa31` | FUN_0113a9d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11390f1` | FUN_01139098 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1139891` | FUN_01139838 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1139aa1` | FUN_01139a48 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113abd1` | FUN_0113ab78 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a5e91` | FUN_012a5e38 | — | UNCONDITIONAL_CALL | Yes | Yes |
