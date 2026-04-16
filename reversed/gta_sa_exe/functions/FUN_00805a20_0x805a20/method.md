# Function: `FUN_00805a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x805a20` |
| **Signature** | `undefined FUN_00805a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x805a20\n0x805a36"]
    BB1["Block 1\n0x805a3e\n0x805a3f"]
    BB2["Block 2\n0x805a43\n0x805a63"]
    BB3["Block 3\n0x805a67\n0x805a67"]
    BB4["Block 4\n0x805a67\n0x805a67"]
    BB5["Block 5\n0x805a69\n0x805a8e"]
    BB6["Block 6\n0x805a90\n0x805a90"]
    BB7["Block 7\n0x805a93\n0x805a9b"]
    BB8["Block 8\n0x805a9e\n0x805a9e"]
    BB9["Block 9\n0x805a9e\n0x805a9e"]
    BB10["Block 10\n0x805aa0\n0x805ab5"]
    BB11["Block 11\n0x805ab7\n0x805ad0"]
    BB12["Block 12\n0x805cdd\n0x805d0a"]
    BB13["Block 13\n0x805ad6\n0x805ae5"]
    BB14["Block 14\n0x805ae7\n0x805ae7"]
    BB15["Block 15\n0x805ae7\n0x805ae7"]
    BB16["Block 16\n0x805ae9\n0x805af4"]
    BB17["Block 17\n0x805af6\n0x805afe"]
    BB18["Block 18\n0x805b00\n0x805b0a"]
    BB19["Block 19\n0x805b0f\n0x805b0f"]
    BB20["Block 20\n0x805b11\n0x805b26"]
    BB21["Block 21\n0x805b28\n0x805b28"]
    BB22["Block 22\n0x805b2a\n0x805b5b"]
    BB23["Block 23\n0x805b5d\n0x805b65"]
    BB24["Block 24\n0x805b67\n0x805b7d"]
    BB25["Block 25\n0x805b81\n0x805ba5"]
    BB26["Block 26\n0x805ba8\n0x805ba8"]
    BB27["Block 27\n0x805ba8\n0x805ba8"]
    BB28["Block 28\n0x805baa\n0x805bb0"]
    BB29["Block 29\n0x805bb3\n0x805bb3"]
    BB30["Block 30\n0x805bb3\n0x805bb3"]
    BB31["Block 31\n0x805bb5\n0x805bb9"]
    BB32["Block 32\n0x805bbb\n0x805bc2"]
    BB33["Block 33\n0x805bc6\n0x805beb"]
    BB34["Block 34\n0x805bf1\n0x805bf1"]
    BB35["Block 35\n0x805bf3\n0x805c08"]
    BB36["Block 36\n0x805c0a\n0x805c0a"]
    BB37["Block 37\n0x805c0a\n0x805c0a"]
    BB38["Block 38\n0x805c0c\n0x805c1f"]
    BB39["Block 39\n0x805c22\n0x805c2a"]
    BB40["Block 40\n0x805c2c\n0x805c53"]
    BB41["Block 41\n0x805c56\n0x805c56"]
    BB42["Block 42\n0x805c56\n0x805c56"]
    BB43["Block 43\n0x805c58\n0x805c61"]
    BB44["Block 44\n0x805c63\n0x805c63"]
    BB45["Block 45\n0x805c63\n0x805c63"]
    BB46["Block 46\n0x805c65\n0x805c65"]
    BB47["Block 47\n0x805c67\n0x805c79"]
    BB48["Block 48\n0x805c7d\n0x805c9c"]
    BB49["Block 49\n0x805ca4\n0x805cb7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB49
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB42
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB35
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x805a20 | 0x805a36 | 0 | 2 |
| 1 | 0x805a3e | 0x805a3f | 1 | 1 |
| 2 | 0x805a43 | 0x805a63 | 2 | 1 |
| 3 | 0x805a67 | 0x805a67 | 2 | 2 |
| 4 | 0x805a67 | 0x805a67 | 1 | 2 |
| 5 | 0x805a69 | 0x805a8e | 2 | 2 |
| 6 | 0x805a90 | 0x805a90 | 1 | 1 |
| 7 | 0x805a93 | 0x805a9b | 2 | 1 |
| 8 | 0x805a9e | 0x805a9e | 2 | 2 |
| 9 | 0x805a9e | 0x805a9e | 1 | 2 |
| 10 | 0x805aa0 | 0x805ab5 | 2 | 2 |
| 11 | 0x805ab7 | 0x805ad0 | 2 | 2 |
| 12 | 0x805cdd | 0x805d0a | 1 | 0 |
| 13 | 0x805ad6 | 0x805ae5 | 1 | 1 |
| 14 | 0x805ae7 | 0x805ae7 | 2 | 2 |
| 15 | 0x805ae7 | 0x805ae7 | 1 | 2 |
| 16 | 0x805ae9 | 0x805af4 | 2 | 1 |
| 17 | 0x805af6 | 0x805afe | 2 | 2 |
| 18 | 0x805b00 | 0x805b0a | 1 | 1 |
| 19 | 0x805b0f | 0x805b0f | 2 | 2 |
| 20 | 0x805b11 | 0x805b26 | 1 | 2 |
| 21 | 0x805b28 | 0x805b28 | 1 | 1 |
| 22 | 0x805b2a | 0x805b5b | 2 | 2 |
| 23 | 0x805b5d | 0x805b65 | 2 | 2 |
| 24 | 0x805b67 | 0x805b7d | 1 | 1 |
| 25 | 0x805b81 | 0x805ba5 | 2 | 1 |
| 26 | 0x805ba8 | 0x805ba8 | 2 | 2 |
| 27 | 0x805ba8 | 0x805ba8 | 1 | 1 |
| 28 | 0x805baa | 0x805bb0 | 1 | 1 |
| 29 | 0x805bb3 | 0x805bb3 | 2 | 2 |
| 30 | 0x805bb3 | 0x805bb3 | 1 | 1 |
| 31 | 0x805bb5 | 0x805bb9 | 1 | 2 |
| 32 | 0x805bbb | 0x805bc2 | 1 | 1 |
| 33 | 0x805bc6 | 0x805beb | 2 | 2 |
| 34 | 0x805bf1 | 0x805bf1 | 1 | 1 |
| 35 | 0x805bf3 | 0x805c08 | 2 | 1 |
| 36 | 0x805c0a | 0x805c0a | 2 | 2 |
| 37 | 0x805c0a | 0x805c0a | 1 | 2 |
| 38 | 0x805c0c | 0x805c1f | 2 | 1 |
| 39 | 0x805c22 | 0x805c2a | 2 | 2 |
| 40 | 0x805c2c | 0x805c53 | 1 | 1 |
| 41 | 0x805c56 | 0x805c56 | 2 | 2 |
| 42 | 0x805c56 | 0x805c56 | 1 | 1 |
| 43 | 0x805c58 | 0x805c61 | 1 | 1 |
| 44 | 0x805c63 | 0x805c63 | 2 | 2 |
| 45 | 0x805c63 | 0x805c63 | 1 | 1 |
| 46 | 0x805c65 | 0x805c65 | 1 | 2 |
| 47 | 0x805c67 | 0x805c79 | 1 | 1 |
| 48 | 0x805c7d | 0x805c9c | 2 | 2 |
| 49 | 0x805ca4 | 0x805cb7 | 2 | 2 |
| 50 | 0x805cb9 | 0x805cbc | 1 | 2 |
| 51 | 0x805cbe | 0x805cca | 1 | 1 |
| 52 | 0x805ccd | 0x805cdc | 3 | 0 |
| 53 | 0x805b0f | 0x805b0f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 6 |
| `iStack_10` | local | 11 |
| `iStack_8` | local | 5 |
| `iVar4` | local | 3 |
| `iVar7` | local | 3 |
| `iVar8` | local | 16 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar11` | local | 12 |
| `pcVar9` | local | 13 |
| `puVar10` | local | 15 |
| `puVar12` | local | 15 |
| `puVar2` | local | 1 |
| `puVar5` | local | 4 |
| `uStack_4` | local | 2 |
| `uStack_c` | local | 3 |
| `uVar3` | local | 2 |
| `uVar6` | local | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100002a4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100002d8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00805a20["FUN_00805a20"]
    FUN_008059c0_caller["FUN_008059c0"]
    FUN_008059c0_caller --> FUN_00805a20
    None_callee[""]
    FUN_00805a20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00805a20 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00805a20 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00805a20 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008059c0` | `—` | `0x8059c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x805ac3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x805cc4` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x805ceb` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x805cf9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8059f3` | FUN_008059c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805a06` | FUN_008059c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
