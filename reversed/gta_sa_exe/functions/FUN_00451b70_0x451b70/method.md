# Function: `FUN_00451b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x451b70` |
| **Signature** | `undefined FUN_00451b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x451b70\n0x451b86"]
    BB1["Block 1\n0x451b8c\n0x451b97"]
    BB2["Block 2\n0x451b9d\n0x451ba9"]
    BB3["Block 3\n0x451bab\n0x451bc2"]
    BB4["Block 4\n0x451bc5\n0x451c4d"]
    BB5["Block 5\n0x451c4f\n0x451c51"]
    BB6["Block 6\n0x451c57\n0x451c66"]
    BB7["Block 7\n0x451c6e\n0x451ca9"]
    BB8["Block 8\n0x451cad\n0x451cba"]
    BB9["Block 9\n0x451cc0\n0x451cd3"]
    BB10["Block 10\n0x451fd2\n0x451fe4"]
    BB11["Block 11\n0x451cd9\n0x451d27"]
    BB12["Block 12\n0x451d2d\n0x451d2d"]
    BB13["Block 13\n0x451d30\n0x451d54"]
    BB14["Block 14\n0x451d5a\n0x451d67"]
    BB15["Block 15\n0x451d69\n0x451d6d"]
    BB16["Block 16\n0x451d73\n0x451d77"]
    BB17["Block 17\n0x451d79\n0x451d7d"]
    BB18["Block 18\n0x451d83\n0x451e0e"]
    BB19["Block 19\n0x451e14\n0x451e2d"]
    BB20["Block 20\n0x451ea0\n0x451eb9"]
    BB21["Block 21\n0x451ec1\n0x451ed4"]
    BB22["Block 22\n0x451edc\n0x451eeb"]
    BB23["Block 23\n0x451ef3\n0x451f02"]
    BB24["Block 24\n0x451f0a\n0x451f0e"]
    BB25["Block 25\n0x451f04\n0x451f08"]
    BB26["Block 26\n0x451eed\n0x451ef1"]
    BB27["Block 27\n0x451ed6\n0x451eda"]
    BB28["Block 28\n0x451ebb\n0x451ebf"]
    BB29["Block 29\n0x451e2f\n0x451e40"]
    BB30["Block 30\n0x451e4b\n0x451e5a"]
    BB31["Block 31\n0x451e65\n0x451e78"]
    BB32["Block 32\n0x451e83\n0x451e92"]
    BB33["Block 33\n0x451e9a\n0x451e9e"]
    BB34["Block 34\n0x451e94\n0x451e98"]
    BB35["Block 35\n0x451e7a\n0x451e7e"]
    BB36["Block 36\n0x451e5c\n0x451e60"]
    BB37["Block 37\n0x451e42\n0x451e46"]
    BB38["Block 38\n0x451f12\n0x451f2a"]
    BB39["Block 39\n0x403cfe\n0x451f43"]
    BB40["Block 40\n0x451f45\n0x451f4d"]
    BB41["Block 41\n0x451f4f\n0x451f57"]
    BB42["Block 42\n0x451f5d\n0x451f66"]
    BB43["Block 43\n0x451f6c\n0x451f71"]
    BB44["Block 44\n0x451f77\n0x451f83"]
    BB45["Block 45\n0x451f85\n0x451f99"]
    BB46["Block 46\n0x451f9b\n0x451fad"]
    BB47["Block 47\n0x451fb0\n0x451fbe"]
    BB48["Block 48\n0x451fc0\n0x451fc6"]
    BB49["Block 49\n0x451fc8\n0x451fcf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB40
    BB11 -->|"branch false"| BB39
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB38
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB38
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB38
    BB25 -->|"fallthrough"| BB38
    BB26 -->|"fallthrough"| BB38
    BB27 -->|"fallthrough"| BB38
    BB28 -->|"fallthrough"| BB38
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB13
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x451b70 | 0x451b86 | 0 | 2 |
| 1 | 0x451b8c | 0x451b97 | 1 | 2 |
| 2 | 0x451b9d | 0x451ba9 | 1 | 2 |
| 3 | 0x451bab | 0x451bc2 | 1 | 0 |
| 4 | 0x451bc5 | 0x451c4d | 1 | 2 |
| 5 | 0x451c4f | 0x451c51 | 1 | 1 |
| 6 | 0x451c57 | 0x451c66 | 2 | 2 |
| 7 | 0x451c6e | 0x451ca9 | 3 | 1 |
| 8 | 0x451cad | 0x451cba | 2 | 2 |
| 9 | 0x451cc0 | 0x451cd3 | 1 | 2 |
| 10 | 0x451fd2 | 0x451fe4 | 2 | 1 |
| 11 | 0x451cd9 | 0x451d27 | 1 | 2 |
| 12 | 0x451d2d | 0x451d2d | 1 | 1 |
| 13 | 0x451d30 | 0x451d54 | 2 | 2 |
| 14 | 0x451d5a | 0x451d67 | 1 | 2 |
| 15 | 0x451d69 | 0x451d6d | 1 | 2 |
| 16 | 0x451d73 | 0x451d77 | 2 | 2 |
| 17 | 0x451d79 | 0x451d7d | 1 | 2 |
| 18 | 0x451d83 | 0x451e0e | 2 | 2 |
| 19 | 0x451e14 | 0x451e2d | 1 | 2 |
| 20 | 0x451ea0 | 0x451eb9 | 1 | 2 |
| 21 | 0x451ec1 | 0x451ed4 | 1 | 2 |
| 22 | 0x451edc | 0x451eeb | 1 | 2 |
| 23 | 0x451ef3 | 0x451f02 | 1 | 2 |
| 24 | 0x451f0a | 0x451f0e | 1 | 1 |
| 25 | 0x451f04 | 0x451f08 | 1 | 1 |
| 26 | 0x451eed | 0x451ef1 | 1 | 1 |
| 27 | 0x451ed6 | 0x451eda | 1 | 1 |
| 28 | 0x451ebb | 0x451ebf | 1 | 1 |
| 29 | 0x451e2f | 0x451e40 | 1 | 2 |
| 30 | 0x451e4b | 0x451e5a | 1 | 2 |
| 31 | 0x451e65 | 0x451e78 | 1 | 2 |
| 32 | 0x451e83 | 0x451e92 | 1 | 2 |
| 33 | 0x451e9a | 0x451e9e | 1 | 1 |
| 34 | 0x451e94 | 0x451e98 | 1 | 1 |
| 35 | 0x451e7a | 0x451e7e | 1 | 1 |
| 36 | 0x451e5c | 0x451e60 | 1 | 1 |
| 37 | 0x451e42 | 0x451e46 | 1 | 1 |
| 38 | 0x451f12 | 0x451f2a | 14 | 2 |
| 39 | 0x403cfe | 0x451f43 | 2 | 2 |
| 40 | 0x451f45 | 0x451f4d | 2 | 1 |
| 41 | 0x451f4f | 0x451f57 | 2 | 2 |
| 42 | 0x451f5d | 0x451f66 | 1 | 2 |
| 43 | 0x451f6c | 0x451f71 | 1 | 2 |
| 44 | 0x451f77 | 0x451f83 | 1 | 2 |
| 45 | 0x451f85 | 0x451f99 | 1 | 2 |
| 46 | 0x451f9b | 0x451fad | 1 | 1 |
| 47 | 0x451fb0 | 0x451fbe | 2 | 2 |
| 48 | 0x451fc0 | 0x451fc6 | 1 | 2 |
| 49 | 0x451fc8 | 0x451fcf | 1 | 0 |
| 50 | 0x451fe9 | 0x451fed | 1 | 1 |
| 51 | 0x451fef | 0x451ff6 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `fVar12` | local | 2 |
| `fVar13` | local | 1 |
| `fVar3` | local | 5 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `iVar10` | local | 3 |
| `iVar11` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 11 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |
| `param_5` | param | 5 |
| `param_6` | param | 5 |
| `param_7` | param | 5 |
| `param_8` | param | 5 |
| `pfVar7` | local | 1 |
| `puVar8` | local | 1 |
| `puVar9` | local | 7 |
| `sVar6` | local | 3 |
| `uStack_1c` | local | 5 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined1 * |
| parameter | param_7 | uint |
| parameter | param_6 | uint * |
| parameter | param_5 | uint * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003b9, 4) |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x44f460, 8) |
| global_write | addr: (unique, 0x100003d9, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100003d5, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00451b70["FUN_00451b70"]
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00451b70 -->|"call"| FUN_00420a10_callee
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_00451b70 -->|"call"| FUN_0044f460_callee
    None_callee[""]
    FUN_00451b70 -->|"call"| None_callee
    None_callee[""]
    FUN_00451b70 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x451be2` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x451ca2` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x451d1b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x451d21` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x669f1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
