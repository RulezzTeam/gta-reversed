# Function: `FUN_004f0c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0c40` |
| **Signature** | `undefined FUN_004f0c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0c40\n0x4f0c55"]
    BB1["Block 1\n0x4f0c5b\n0x4f0c60"]
    BB2["Block 2\n0x4f0c66\n0x4f0c6e"]
    BB3["Block 3\n0x4f0c70\n0x4f0c70"]
    BB4["Block 4\n0x4f0c76\n0x4f0c7a"]
    BB5["Block 5\n0x4f0c7c\n0x4f0c7f"]
    BB6["Block 6\n0x4f0c82\n0x4f0c89"]
    BB7["Block 7\n0x4f0c8b\n0x4f0c8e"]
    BB8["Block 8\n0x4f0c91\n0x4f0cd7"]
    BB9["Block 9\n0x4f0cd9\n0x4f0ce9"]
    BB10["Block 10\n0x4f0cec\n0x4f0cf1"]
    BB11["Block 11\n0x4f0cf3\n0x4f0cf8"]
    BB12["Block 12\n0x4f0d24\n0x4f0d28"]
    BB13["Block 13\n0x4f0cfa\n0x4f0d09"]
    BB14["Block 14\n0x4f0d0b\n0x4f0d0b"]
    BB15["Block 15\n0x4f0d10\n0x4f0d22"]
    BB16["Block 16\n0x4f0d2b\n0x4f0dbe"]
    BB17["Block 17\n0x4f0dc0\n0x4f0de8"]
    BB18["Block 18\n0x4f0e04\n0x4f0e0f"]
    BB19["Block 19\n0x4f0e52\n0x4f0e64"]
    BB20["Block 20\n0x4f0e67\n0x4f0e67"]
    BB21["Block 21\n0x4f0e69\n0x4f0e6b"]
    BB22["Block 22\n0x4f0e6e\n0x4f0e6e"]
    BB23["Block 23\n0x4f0e70\n0x4f0e99"]
    BB24["Block 24\n0x4f0e9b\n0x4f0e9d"]
    BB25["Block 25\n0x4f0ea0\n0x4f0eb7"]
    BB26["Block 26\n0x4f0eba\n0x4f0eba"]
    BB27["Block 27\n0x4f0ebc\n0x4f0ebe"]
    BB28["Block 28\n0x4f0ec1\n0x4f0ec1"]
    BB29["Block 29\n0x4f0ec3\n0x4f0ed5"]
    BB30["Block 30\n0x4f0ed7\n0x4f0ee8"]
    BB31["Block 31\n0x4f0ec1\n0x4f0ec1"]
    BB32["Block 32\n0x4f0eba\n0x4f0eba"]
    BB33["Block 33\n0x4f0e6e\n0x4f0e6e"]
    BB34["Block 34\n0x4f0e67\n0x4f0e67"]
    BB35["Block 35\n0x4f0e11\n0x4f0e19"]
    BB36["Block 36\n0x4f0e1c\n0x4f0e1c"]
    BB37["Block 37\n0x4f0e1e\n0x4f0e24"]
    BB38["Block 38\n0x4f0e27\n0x4f0e27"]
    BB39["Block 39\n0x4f0e29\n0x4f0e2e"]
    BB40["Block 40\n0x4f0e30\n0x4f0e3e"]
    BB41["Block 41\n0x4f0e40\n0x4f0e40"]
    BB42["Block 42\n0x4f0e42\n0x4f0e44"]
    BB43["Block 43\n0x4f0e47\n0x4f0e47"]
    BB44["Block 44\n0x4f0e49\n0x4f0e4d"]
    BB45["Block 45\n0x4f0eec\n0x4f0f3c"]
    BB46["Block 46\n0x4f0e47\n0x4f0e47"]
    BB47["Block 47\n0x4f0e40\n0x4f0e40"]
    BB48["Block 48\n0x4f0e27\n0x4f0e27"]
    BB49["Block 49\n0x4f0e1c\n0x4f0e1c"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB35
    BB19 -->|"fallthrough"| BB34
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB34
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB33
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB25
    BB30 -->|"fallthrough"| BB45
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB49
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB49
    BB37 -->|"fallthrough"| BB48
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB48
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"fallthrough"| BB45
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB47
    BB48 -->|"fallthrough"| BB48
    BB49 -->|"fallthrough"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0c40 | 0x4f0c55 | 0 | 2 |
| 1 | 0x4f0c5b | 0x4f0c60 | 1 | 2 |
| 2 | 0x4f0c66 | 0x4f0c6e | 1 | 2 |
| 3 | 0x4f0c70 | 0x4f0c70 | 1 | 1 |
| 4 | 0x4f0c76 | 0x4f0c7a | 2 | 2 |
| 5 | 0x4f0c7c | 0x4f0c7f | 1 | 1 |
| 6 | 0x4f0c82 | 0x4f0c89 | 2 | 2 |
| 7 | 0x4f0c8b | 0x4f0c8e | 1 | 1 |
| 8 | 0x4f0c91 | 0x4f0cd7 | 2 | 2 |
| 9 | 0x4f0cd9 | 0x4f0ce9 | 1 | 1 |
| 10 | 0x4f0cec | 0x4f0cf1 | 2 | 2 |
| 11 | 0x4f0cf3 | 0x4f0cf8 | 1 | 2 |
| 12 | 0x4f0d24 | 0x4f0d28 | 2 | 1 |
| 13 | 0x4f0cfa | 0x4f0d09 | 1 | 2 |
| 14 | 0x4f0d0b | 0x4f0d0b | 1 | 1 |
| 15 | 0x4f0d10 | 0x4f0d22 | 2 | 1 |
| 16 | 0x4f0d2b | 0x4f0dbe | 2 | 2 |
| 17 | 0x4f0dc0 | 0x4f0de8 | 1 | 2 |
| 18 | 0x4f0e04 | 0x4f0e0f | 1 | 2 |
| 19 | 0x4f0e52 | 0x4f0e64 | 1 | 1 |
| 20 | 0x4f0e67 | 0x4f0e67 | 2 | 2 |
| 21 | 0x4f0e69 | 0x4f0e6b | 1 | 1 |
| 22 | 0x4f0e6e | 0x4f0e6e | 2 | 2 |
| 23 | 0x4f0e70 | 0x4f0e99 | 1 | 2 |
| 24 | 0x4f0e9b | 0x4f0e9d | 1 | 1 |
| 25 | 0x4f0ea0 | 0x4f0eb7 | 2 | 1 |
| 26 | 0x4f0eba | 0x4f0eba | 2 | 2 |
| 27 | 0x4f0ebc | 0x4f0ebe | 1 | 1 |
| 28 | 0x4f0ec1 | 0x4f0ec1 | 2 | 2 |
| 29 | 0x4f0ec3 | 0x4f0ed5 | 1 | 2 |
| 30 | 0x4f0ed7 | 0x4f0ee8 | 2 | 1 |
| 31 | 0x4f0ec1 | 0x4f0ec1 | 1 | 1 |
| 32 | 0x4f0eba | 0x4f0eba | 1 | 1 |
| 33 | 0x4f0e6e | 0x4f0e6e | 1 | 1 |
| 34 | 0x4f0e67 | 0x4f0e67 | 1 | 1 |
| 35 | 0x4f0e11 | 0x4f0e19 | 1 | 1 |
| 36 | 0x4f0e1c | 0x4f0e1c | 2 | 2 |
| 37 | 0x4f0e1e | 0x4f0e24 | 1 | 1 |
| 38 | 0x4f0e27 | 0x4f0e27 | 2 | 2 |
| 39 | 0x4f0e29 | 0x4f0e2e | 1 | 2 |
| 40 | 0x4f0e30 | 0x4f0e3e | 1 | 1 |
| 41 | 0x4f0e40 | 0x4f0e40 | 2 | 2 |
| 42 | 0x4f0e42 | 0x4f0e44 | 1 | 1 |
| 43 | 0x4f0e47 | 0x4f0e47 | 2 | 2 |
| 44 | 0x4f0e49 | 0x4f0e4d | 2 | 1 |
| 45 | 0x4f0eec | 0x4f0f3c | 2 | 0 |
| 46 | 0x4f0e47 | 0x4f0e47 | 1 | 1 |
| 47 | 0x4f0e40 | 0x4f0e40 | 1 | 1 |
| 48 | 0x4f0e27 | 0x4f0e27 | 1 | 1 |
| 49 | 0x4f0e1c | 0x4f0e1c | 1 | 1 |
| 50 | 0x4f0dea | 0x4f0dee | 1 | 2 |
| 51 | 0x4f0df0 | 0x4f0df3 | 1 | 1 |
| 52 | 0x4f0df6 | 0x4f0df6 | 2 | 1 |
| 53 | 0x4f0df8 | 0x4f0e01 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 10 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piVar1` | local | 1 |
| `piVar11` | local | 8 |
| `puStack_14` | local | 10 |
| `puVar10` | local | 18 |
| `puVar12` | local | 4 |
| `puVar9` | local | 24 |
| `sVar3` | local | 1 |
| `uStack_10` | local | 10 |
| `uStack_18` | local | 10 |
| `uStack_1c` | local | 13 |
| `uStack_24` | local | 10 |
| `uStack_28` | local | 1 |
| `uStack_4` | local | 10 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 10 |
| `uVar13` | local | 4 |
| `uVar2` | local | 1 |
| `uVar4` | local | 17 |
| `uVar6` | local | 10 |
| `uVar7` | local | 3 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | undefined2 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | ushort |
| parameter | param_4 | undefined2 |
| parameter | param_5 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004f0c40["FUN_004f0c40"]
    FUN_004d86b0_caller["FUN_004d86b0"]
    FUN_004d86b0_caller --> FUN_004f0c40
    None_callee[""]
    FUN_004f0c40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0c40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0c40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0c40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0c40 --->|"indirect"| None_callee
    FUN_004d79d0_callee["FUN_004d79d0"]
    FUN_004f0c40 -->|"call"| FUN_004d79d0_callee
    None_callee[""]
    FUN_004f0c40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0c40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0c40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0c40 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d86b0` | `—` | `0x4d86b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0c7f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0c8e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0db9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0de3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0df3` | Yes | No |  |
| `FUN_004d79d0` | `—` | `0x4d79d0` | `0x4f0edd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0eff` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0f0c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0f1d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0f30` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8749` | FUN_004d86b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
