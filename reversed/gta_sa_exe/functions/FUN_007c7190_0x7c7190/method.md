# Function: `FUN_007c7190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c7190` |
| **Signature** | `undefined FUN_007c7190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7190\n0x7c71cf"]
    BB1["Block 1\n0x7c71d5\n0x7c71d7"]
    BB2["Block 2\n0x7c71da\n0x7c71da"]
    BB3["Block 3\n0x7c71dc\n0x7c71de"]
    BB4["Block 4\n0x7c71e1\n0x7c71e1"]
    BB5["Block 5\n0x7c71e3\n0x7c7216"]
    BB6["Block 6\n0x7c7218\n0x7c721a"]
    BB7["Block 7\n0x7c721c\n0x7c7220"]
    BB8["Block 8\n0x7c7223\n0x7c7223"]
    BB9["Block 9\n0x7c7225\n0x7c7227"]
    BB10["Block 10\n0x7c722a\n0x7c722a"]
    BB11["Block 11\n0x7c722c\n0x7c7232"]
    BB12["Block 12\n0x7c7234\n0x7c7238"]
    BB13["Block 13\n0x7c723a\n0x7c723c"]
    BB14["Block 14\n0x7c723f\n0x7c724f"]
    BB15["Block 15\n0x7c7254\n0x7c7254"]
    BB16["Block 16\n0x7c7256\n0x7c7256"]
    BB17["Block 17\n0x7c7258\n0x7c725e"]
    BB18["Block 18\n0x7c7260\n0x7c7267"]
    BB19["Block 19\n0x7c726a\n0x7c726a"]
    BB20["Block 20\n0x7c726c\n0x7c726e"]
    BB21["Block 21\n0x7c7271\n0x7c7271"]
    BB22["Block 22\n0x7c7273\n0x7c7279"]
    BB23["Block 23\n0x7c727b\n0x7c7287"]
    BB24["Block 24\n0x7c728a\n0x7c728a"]
    BB25["Block 25\n0x7c728c\n0x7c728e"]
    BB26["Block 26\n0x7c7291\n0x7c7291"]
    BB27["Block 27\n0x7c7293\n0x7c7293"]
    BB28["Block 28\n0x7c7298\n0x7c729c"]
    BB29["Block 29\n0x7c7291\n0x7c7291"]
    BB30["Block 30\n0x7c728a\n0x7c728a"]
    BB31["Block 31\n0x7c7271\n0x7c7271"]
    BB32["Block 32\n0x7c726a\n0x7c726a"]
    BB33["Block 33\n0x7c7254\n0x7c7254"]
    BB34["Block 34\n0x7c722a\n0x7c722a"]
    BB35["Block 35\n0x7c7223\n0x7c7223"]
    BB36["Block 36\n0x7c71e1\n0x7c71e1"]
    BB37["Block 37\n0x7c71da\n0x7c71da"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB37
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB37
    BB3 -->|"fallthrough"| BB36
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB36
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB35
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB35
    BB9 -->|"fallthrough"| BB34
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB34
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB33
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB33
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB32
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB32
    BB20 -->|"fallthrough"| BB31
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB35
    BB36 -->|"fallthrough"| BB36
    BB37 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c7190 | 0x7c71cf | 0 | 2 |
| 1 | 0x7c71d5 | 0x7c71d7 | 1 | 1 |
| 2 | 0x7c71da | 0x7c71da | 2 | 2 |
| 3 | 0x7c71dc | 0x7c71de | 1 | 1 |
| 4 | 0x7c71e1 | 0x7c71e1 | 2 | 2 |
| 5 | 0x7c71e3 | 0x7c7216 | 1 | 2 |
| 6 | 0x7c7218 | 0x7c721a | 1 | 2 |
| 7 | 0x7c721c | 0x7c7220 | 1 | 1 |
| 8 | 0x7c7223 | 0x7c7223 | 2 | 2 |
| 9 | 0x7c7225 | 0x7c7227 | 1 | 1 |
| 10 | 0x7c722a | 0x7c722a | 2 | 2 |
| 11 | 0x7c722c | 0x7c7232 | 3 | 2 |
| 12 | 0x7c7234 | 0x7c7238 | 1 | 2 |
| 13 | 0x7c723a | 0x7c723c | 1 | 1 |
| 14 | 0x7c723f | 0x7c724f | 2 | 1 |
| 15 | 0x7c7254 | 0x7c7254 | 2 | 2 |
| 16 | 0x7c7256 | 0x7c7256 | 1 | 2 |
| 17 | 0x7c7258 | 0x7c725e | 3 | 2 |
| 18 | 0x7c7260 | 0x7c7267 | 1 | 1 |
| 19 | 0x7c726a | 0x7c726a | 2 | 2 |
| 20 | 0x7c726c | 0x7c726e | 1 | 1 |
| 21 | 0x7c7271 | 0x7c7271 | 2 | 2 |
| 22 | 0x7c7273 | 0x7c7279 | 2 | 2 |
| 23 | 0x7c727b | 0x7c7287 | 1 | 1 |
| 24 | 0x7c728a | 0x7c728a | 2 | 2 |
| 25 | 0x7c728c | 0x7c728e | 1 | 1 |
| 26 | 0x7c7291 | 0x7c7291 | 2 | 2 |
| 27 | 0x7c7293 | 0x7c7293 | 2 | 1 |
| 28 | 0x7c7298 | 0x7c729c | 2 | 0 |
| 29 | 0x7c7291 | 0x7c7291 | 1 | 1 |
| 30 | 0x7c728a | 0x7c728a | 1 | 1 |
| 31 | 0x7c7271 | 0x7c7271 | 1 | 1 |
| 32 | 0x7c726a | 0x7c726a | 1 | 1 |
| 33 | 0x7c7254 | 0x7c7254 | 1 | 1 |
| 34 | 0x7c722a | 0x7c722a | 1 | 1 |
| 35 | 0x7c7223 | 0x7c7223 | 1 | 1 |
| 36 | 0x7c71e1 | 0x7c71e1 | 1 | 1 |
| 37 | 0x7c71da | 0x7c71da | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 10 |
| `iVar4` | local | 3 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 7 |
| `param_6` | param | 7 |
| `param_7` | param | 7 |
| `param_8` | param | 1 |
| `puVar1` | local | 29 |
| `puVar8` | local | 3 |
| `uVar2` | local | 3 |
| `uVar5` | local | 3 |
| `uVar6` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_4 | uint |
| parameter | param_1 | int * |
| parameter | param_2 | int |
| parameter | param_7 | undefined4 * |
| parameter | param_8 | int |
| parameter | param_5 | undefined4 * |
| parameter | param_6 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001f1, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001e5, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001cd, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001b5, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c7190["FUN_007c7190"]
    None_callee[""]
    FUN_007c7190 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c71b9` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c6df1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6e9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7357` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
