# Function: `FUN_00752ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752ad0` |
| **Signature** | `undefined FUN_00752ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x752ad0\n0x752ae2"]
    BB1["Block 1\n0x7530e3\n0x7530ed"]
    BB2["Block 2\n0x7530f7\n0x753165"]
    BB3["Block 3\n0x753060\n0x75306a"]
    BB4["Block 4\n0x753078\n0x7530d4"]
    BB5["Block 5\n0x7530d6\n0x7530e2"]
    BB6["Block 6\n0x752fcf\n0x752fd5"]
    BB7["Block 7\n0x752fdb\n0x752feb"]
    BB8["Block 8\n0x752fef\n0x753051"]
    BB9["Block 9\n0x753053\n0x75305f"]
    BB10["Block 10\n0x752f68\n0x752f72"]
    BB11["Block 11\n0x752f80\n0x752fc0"]
    BB12["Block 12\n0x752fc2\n0x752fce"]
    BB13["Block 13\n0x752ed7\n0x752edd"]
    BB14["Block 14\n0x752ee3\n0x752ef2"]
    BB15["Block 15\n0x752ef7\n0x752f59"]
    BB16["Block 16\n0x752f5b\n0x752f67"]
    BB17["Block 17\n0x752e70\n0x752e7a"]
    BB18["Block 18\n0x752e88\n0x752ec8"]
    BB19["Block 19\n0x752eca\n0x752ed6"]
    BB20["Block 20\n0x752de9\n0x752def"]
    BB21["Block 21\n0x752df5\n0x752e02"]
    BB22["Block 22\n0x752e06\n0x752e61"]
    BB23["Block 23\n0x752e63\n0x752e6f"]
    BB24["Block 24\n0x752d6a\n0x752d70"]
    BB25["Block 25\n0x752d76\n0x752d85"]
    BB26["Block 26\n0x752d8a\n0x752dda"]
    BB27["Block 27\n0x752ddc\n0x752de8"]
    BB28["Block 28\n0x752d0f\n0x752d19"]
    BB29["Block 29\n0x752d27\n0x752d5b"]
    BB30["Block 30\n0x752d5d\n0x752d69"]
    BB31["Block 31\n0x752c97\n0x752c9d"]
    BB32["Block 32\n0x752ca3\n0x752cb2"]
    BB33["Block 33\n0x752cb7\n0x752d00"]
    BB34["Block 34\n0x752d02\n0x752d0e"]
    BB35["Block 35\n0x752c10\n0x752c16"]
    BB36["Block 36\n0x752c1c\n0x752c2b"]
    BB37["Block 37\n0x752c2d\n0x752c88"]
    BB38["Block 38\n0x752c8a\n0x752c96"]
    BB39["Block 39\n0x752bc8\n0x752bce"]
    BB40["Block 40\n0x752bd4\n0x752be4"]
    BB41["Block 41\n0x752be8\n0x752c01"]
    BB42["Block 42\n0x752c03\n0x752c0f"]
    BB43["Block 43\n0x752b51\n0x752b58"]
    BB44["Block 44\n0x752b5a\n0x752b6e"]
    BB45["Block 45\n0x752b71\n0x752b71"]
    BB46["Block 46\n0x752b71\n0x752b71"]
    BB47["Block 47\n0x752b73\n0x752b75"]
    BB48["Block 48\n0x752b78\n0x752b78"]
    BB49["Block 49\n0x752b78\n0x752b78"]
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752ad0 | 0x752ae2 | 0 | 16 |
| 1 | 0x7530e3 | 0x7530ed | 1 | 2 |
| 2 | 0x7530f7 | 0x753165 | 2 | 2 |
| 3 | 0x753060 | 0x75306a | 1 | 2 |
| 4 | 0x753078 | 0x7530d4 | 2 | 2 |
| 5 | 0x7530d6 | 0x7530e2 | 1 | 0 |
| 6 | 0x752fcf | 0x752fd5 | 1 | 2 |
| 7 | 0x752fdb | 0x752feb | 1 | 1 |
| 8 | 0x752fef | 0x753051 | 2 | 2 |
| 9 | 0x753053 | 0x75305f | 1 | 0 |
| 10 | 0x752f68 | 0x752f72 | 1 | 2 |
| 11 | 0x752f80 | 0x752fc0 | 2 | 2 |
| 12 | 0x752fc2 | 0x752fce | 1 | 0 |
| 13 | 0x752ed7 | 0x752edd | 1 | 2 |
| 14 | 0x752ee3 | 0x752ef2 | 1 | 1 |
| 15 | 0x752ef7 | 0x752f59 | 2 | 2 |
| 16 | 0x752f5b | 0x752f67 | 1 | 0 |
| 17 | 0x752e70 | 0x752e7a | 1 | 2 |
| 18 | 0x752e88 | 0x752ec8 | 2 | 2 |
| 19 | 0x752eca | 0x752ed6 | 1 | 0 |
| 20 | 0x752de9 | 0x752def | 1 | 2 |
| 21 | 0x752df5 | 0x752e02 | 1 | 1 |
| 22 | 0x752e06 | 0x752e61 | 2 | 2 |
| 23 | 0x752e63 | 0x752e6f | 1 | 0 |
| 24 | 0x752d6a | 0x752d70 | 1 | 2 |
| 25 | 0x752d76 | 0x752d85 | 1 | 1 |
| 26 | 0x752d8a | 0x752dda | 2 | 2 |
| 27 | 0x752ddc | 0x752de8 | 1 | 0 |
| 28 | 0x752d0f | 0x752d19 | 1 | 2 |
| 29 | 0x752d27 | 0x752d5b | 2 | 2 |
| 30 | 0x752d5d | 0x752d69 | 1 | 0 |
| 31 | 0x752c97 | 0x752c9d | 1 | 2 |
| 32 | 0x752ca3 | 0x752cb2 | 1 | 1 |
| 33 | 0x752cb7 | 0x752d00 | 2 | 2 |
| 34 | 0x752d02 | 0x752d0e | 1 | 0 |
| 35 | 0x752c10 | 0x752c16 | 1 | 2 |
| 36 | 0x752c1c | 0x752c2b | 1 | 1 |
| 37 | 0x752c2d | 0x752c88 | 2 | 2 |
| 38 | 0x752c8a | 0x752c96 | 1 | 0 |
| 39 | 0x752bc8 | 0x752bce | 1 | 2 |
| 40 | 0x752bd4 | 0x752be4 | 1 | 1 |
| 41 | 0x752be8 | 0x752c01 | 2 | 2 |
| 42 | 0x752c03 | 0x752c0f | 1 | 0 |
| 43 | 0x752b51 | 0x752b58 | 1 | 2 |
| 44 | 0x752b5a | 0x752b6e | 1 | 1 |
| 45 | 0x752b71 | 0x752b71 | 2 | 2 |
| 46 | 0x752b71 | 0x752b71 | 1 | 1 |
| 47 | 0x752b73 | 0x752b75 | 1 | 1 |
| 48 | 0x752b78 | 0x752b78 | 2 | 2 |
| 49 | 0x752b78 | 0x752b78 | 1 | 1 |
| 50 | 0x752b7a | 0x752b86 | 1 | 0 |
| 51 | 0x752b87 | 0x752b91 | 1 | 2 |
| 52 | 0x752b9b | 0x752bb5 | 2 | 2 |
| 53 | 0x752bb7 | 0x752bc7 | 1 | 0 |
| 54 | 0x752b1a | 0x752b24 | 1 | 2 |
| 55 | 0x752b32 | 0x752b42 | 2 | 2 |
| 56 | 0x752b44 | 0x752b50 | 1 | 0 |
| 57 | 0x752ae9 | 0x752af3 | 1 | 2 |
| 58 | 0x752b01 | 0x752b0b | 2 | 2 |
| 59 | 0x752b0d | 0x752b19 | 1 | 0 |
| 60 | 0x753167 | 0x753173 | 17 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `iVar6` | local | 12 |
| `iVar7` | local | 22 |
| `param_1` | param | 1 |
| `param_2` | param | 35 |
| `param_3` | param | 26 |
| `param_4` | param | 13 |
| `param_5` | param | 1 |
| `pfVar1` | local | 2 |
| `pfVar4` | local | 20 |
| `puVar3` | local | 9 |
| `uStack_4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000050f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100004bf, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00752ad0["FUN_00752ad0"]
    FUN_00754e20_caller["FUN_00754e20"]
    FUN_00754e20_caller --> FUN_00752ad0
    FUN_007c90d0_caller["FUN_007c90d0"]
    FUN_007c90d0_caller --> FUN_00752ad0
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_00752ad0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00754e20` | `—` | `0x754e20` |
| `FUN_007c90d0` | `—` | `0x7c90d0` |
| `FUN_007578c0` | `—` | `0x7578c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x757faf` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75801c` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7551cc` | FUN_00754e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c923d` | FUN_007c90d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c94c6` | FUN_007c90d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
