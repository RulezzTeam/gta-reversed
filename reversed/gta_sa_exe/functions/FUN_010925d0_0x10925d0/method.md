# Function: `FUN_010925d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10925d0` |
| **Signature** | `undefined FUN_010925d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x10925d0\n0x10925f2"]
    BB1["Block 1\n0x1092b66\n0x1092c23"]
    BB2["Block 2\n0x1092c2e\n0x1092c32"]
    BB3["Block 3\n0x1092c25\n0x1092e08"]
    BB4["Block 4\n0x1092e0d\n0x1092e11"]
    BB5["Block 5\n0x1092e17\n0x1092f45"]
    BB6["Block 6\n0x1092f4c\n0x1092f63"]
    BB7["Block 7\n0x1092f65\n0x1092f7c"]
    BB8["Block 8\n0x1092f7e\n0x1092f95"]
    BB9["Block 9\n0x1092f97\n0x1092fab"]
    BB10["Block 10\n0x1092fad\n0x1092fc4"]
    BB11["Block 11\n0x1092fc6\n0x1092fdd"]
    BB12["Block 12\n0x1092fdf\n0x1092ff6"]
    BB13["Block 13\n0x1092ff8\n0x109300c"]
    BB14["Block 14\n0x109301a\n0x10930e7"]
    BB15["Block 15\n0x10925f8\n0x10926b5"]
    BB16["Block 16\n0x10926c0\n0x10926c4"]
    BB17["Block 17\n0x10926b7\n0x109288a"]
    BB18["Block 18\n0x109288f\n0x1092893"]
    BB19["Block 19\n0x1092899\n0x10928d2"]
    BB20["Block 20\n0x10928d9\n0x10928eb"]
    BB21["Block 21\n0x10928ee\n0x1092903"]
    BB22["Block 22\n0x1092906\n0x109291b"]
    BB23["Block 23\n0x109291e\n0x1092930"]
    BB24["Block 24\n0x1092933\n0x1092945"]
    BB25["Block 25\n0x1092948\n0x109295d"]
    BB26["Block 26\n0x1092960\n0x1092975"]
    BB27["Block 27\n0x1092978\n0x109298a"]
    BB28["Block 28\n0x109298d\n0x1092a8e"]
    BB29["Block 29\n0x1092a91\n0x1092b61"]
    BB30["Block 30\n0x10930ea\n0x109311f"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB13
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB14
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB30
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"switch case"| BB27
    BB19 -->|"switch case"| BB26
    BB19 -->|"switch case"| BB25
    BB19 -->|"switch case"| BB24
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB21
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB28
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10925d0 | 0x10925f2 | 0 | 2 |
| 1 | 0x1092b66 | 0x1092c23 | 1 | 1 |
| 2 | 0x1092c2e | 0x1092c32 | 2 | 2 |
| 3 | 0x1092c25 | 0x1092e08 | 1 | 1 |
| 4 | 0x1092e0d | 0x1092e11 | 1 | 2 |
| 5 | 0x1092e17 | 0x1092f45 | 1 | 9 |
| 6 | 0x1092f4c | 0x1092f63 | 1 | 1 |
| 7 | 0x1092f65 | 0x1092f7c | 2 | 1 |
| 8 | 0x1092f7e | 0x1092f95 | 2 | 1 |
| 9 | 0x1092f97 | 0x1092fab | 2 | 1 |
| 10 | 0x1092fad | 0x1092fc4 | 2 | 1 |
| 11 | 0x1092fc6 | 0x1092fdd | 2 | 1 |
| 12 | 0x1092fdf | 0x1092ff6 | 2 | 1 |
| 13 | 0x1092ff8 | 0x109300c | 2 | 1 |
| 14 | 0x109301a | 0x10930e7 | 3 | 1 |
| 15 | 0x10925f8 | 0x10926b5 | 1 | 1 |
| 16 | 0x10926c0 | 0x10926c4 | 2 | 2 |
| 17 | 0x10926b7 | 0x109288a | 1 | 1 |
| 18 | 0x109288f | 0x1092893 | 1 | 2 |
| 19 | 0x1092899 | 0x10928d2 | 1 | 9 |
| 20 | 0x10928d9 | 0x10928eb | 1 | 1 |
| 21 | 0x10928ee | 0x1092903 | 2 | 1 |
| 22 | 0x1092906 | 0x109291b | 2 | 1 |
| 23 | 0x109291e | 0x1092930 | 2 | 1 |
| 24 | 0x1092933 | 0x1092945 | 2 | 1 |
| 25 | 0x1092948 | 0x109295d | 2 | 1 |
| 26 | 0x1092960 | 0x1092975 | 2 | 1 |
| 27 | 0x1092978 | 0x109298a | 2 | 1 |
| 28 | 0x109298d | 0x1092a8e | 2 | 1 |
| 29 | 0x1092a91 | 0x1092b61 | 2 | 1 |
| 30 | 0x10930ea | 0x109311f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_30` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `puStack_1c` | local | 20 |
| `puStack_34` | local | 20 |
| `puVar3` | local | 1 |
| `uStack_10` | local | 12 |
| `uStack_14` | local | 9 |
| `uStack_18` | local | 10 |
| `uStack_20` | local | 9 |
| `uStack_24` | local | 6 |
| `uStack_2c` | local | 13 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 12 |
| `uVar1` | local | 2 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | int |
| parameter | param_1 | uint * |
| parameter | param_3 | int |
| parameter | param_2 | undefined1 * |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | uint * |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10921b0, 8) |
| global_write | addr: (stack, 0xffffffffffffffcc, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x10921b0, 8) |
| global_write | addr: (stack, 0xffffffffffffffcc, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x10000382, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000039e, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x10923c0, 8) |
| global_write | addr: (stack, 0xffffffffffffffcc, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_010925d0["FUN_010925d0"]
    FUN_01135630_caller["FUN_01135630"]
    FUN_01135630_caller --> FUN_010925d0
    FUN_012a3720_caller["FUN_012a3720"]
    FUN_012a3720_caller --> FUN_010925d0
    FUN_012a37b0_caller["FUN_012a37b0"]
    FUN_012a37b0_caller --> FUN_010925d0
    FUN_010921b0_callee["FUN_010921b0"]
    FUN_010925d0 -->|"call"| FUN_010921b0_callee
    FUN_010921b0_callee["FUN_010921b0"]
    FUN_010925d0 -->|"call"| FUN_010921b0_callee
    FUN_010923c0_callee["FUN_010923c0"]
    FUN_010925d0 -->|"call"| FUN_010923c0_callee
    FUN_010923c0_callee["FUN_010923c0"]
    FUN_010925d0 -->|"call"| FUN_010923c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01135630` | `—` | `0x1135630` |
| `FUN_012a3720` | `—` | `0x12a3720` |
| `FUN_012a37b0` | `—` | `0x12a37b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010921b0` | `—` | `0x10921b0` | `0x10927ac` | No | No |  |
| `FUN_010921b0` | `—` | `0x10921b0` | `0x10929bb` | No | No |  |
| `FUN_010923c0` | `—` | `0x10923c0` | `0x1092d14` | No | No |  |
| `FUN_010923c0` | `—` | `0x10923c0` | `0x1092ef3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11356b3` | FUN_01135630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a378e` | FUN_012a3720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a381e` | FUN_012a37b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
