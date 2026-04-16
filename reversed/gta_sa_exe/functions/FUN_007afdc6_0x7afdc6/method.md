# Function: `FUN_007afdc6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7afdc6` |
| **Signature** | `undefined FUN_007afdc6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x7afdc6\n0x7afdda"]
    BB1["Block 1\n0x7afddc\n0x7afddc"]
    BB2["Block 2\n0x7afde2\n0x7afde8"]
    BB3["Block 3\n0x7afdea\n0x7afdec"]
    BB4["Block 4\n0x7afded\n0x7afdf1"]
    BB5["Block 5\n0x7afdf3\n0x7afdfc"]
    BB6["Block 6\n0x7afdfe\n0x7afe00"]
    BB7["Block 7\n0x7afe06\n0x7afe27"]
    BB8["Block 8\n0x7afe2d\n0x7afe3b"]
    BB9["Block 9\n0x7afe3d\n0x7afe3d"]
    BB10["Block 10\n0x7afe3d\n0x7afe3d"]
    BB11["Block 11\n0x7afe3f\n0x7afe41"]
    BB12["Block 12\n0x7afe44\n0x7afe44"]
    BB13["Block 13\n0x7afe44\n0x7afe44"]
    BB14["Block 14\n0x7afe46\n0x7afe4b"]
    BB15["Block 15\n0x7afe4d\n0x7afe58"]
    BB16["Block 16\n0x7afe5a\n0x7afe5e"]
    BB17["Block 17\n0x7afe60\n0x7afe66"]
    BB18["Block 18\n0x7afe68\n0x7afe6e"]
    BB19["Block 19\n0x7afe70\n0x7afe73"]
    BB20["Block 20\n0x7afe75\n0x7afe75"]
    BB21["Block 21\n0x7afe79\n0x7afe7e"]
    BB22["Block 22\n0x7afe80\n0x7afe88"]
    BB23["Block 23\n0x7afe8a\n0x7afe8a"]
    BB24["Block 24\n0x7afe8c\n0x7afe90"]
    BB25["Block 25\n0x7afe92\n0x7afea5"]
    BB26["Block 26\n0x7afea7\n0x7afeac"]
    BB27["Block 27\n0x7afeae\n0x7afeb4"]
    BB28["Block 28\n0x7afeb6\n0x7afeba"]
    BB29["Block 29\n0x7afebc\n0x7afebf"]
    BB30["Block 30\n0x7afec1\n0x7afeca"]
    BB31["Block 31\n0x7afecc\n0x7afed5"]
    BB32["Block 32\n0x7afedb\n0x7afedf"]
    BB33["Block 33\n0x7afee1\n0x7afeea"]
    BB34["Block 34\n0x7afeec\n0x7afef3"]
    BB35["Block 35\n0x7afef9\n0x7aff0f"]
    BB36["Block 36\n0x7aff15\n0x7aff15"]
    BB37["Block 37\n0x7aff1c\n0x7aff21"]
    BB38["Block 38\n0x7aff23\n0x7aff2c"]
    BB39["Block 39\n0x7aff2f\n0x7aff4c"]
    BB40["Block 40\n0x7aff4e\n0x7aff7d"]
    BB41["Block 41\n0x7aff7f\n0x7aff84"]
    BB42["Block 42\n0x7aff87\n0x7aff94"]
    BB43["Block 43\n0x7aff98\n0x7aff9b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB35
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB43
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB15
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB27
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB26
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7afdc6 | 0x7afdda | 0 | 2 |
| 1 | 0x7afddc | 0x7afddc | 1 | 1 |
| 2 | 0x7afde2 | 0x7afde8 | 2 | 2 |
| 3 | 0x7afdea | 0x7afdec | 1 | 1 |
| 4 | 0x7afded | 0x7afdf1 | 2 | 2 |
| 5 | 0x7afdf3 | 0x7afdfc | 2 | 2 |
| 6 | 0x7afdfe | 0x7afe00 | 1 | 2 |
| 7 | 0x7afe06 | 0x7afe27 | 2 | 2 |
| 8 | 0x7afe2d | 0x7afe3b | 1 | 1 |
| 9 | 0x7afe3d | 0x7afe3d | 2 | 2 |
| 10 | 0x7afe3d | 0x7afe3d | 1 | 1 |
| 11 | 0x7afe3f | 0x7afe41 | 1 | 1 |
| 12 | 0x7afe44 | 0x7afe44 | 2 | 2 |
| 13 | 0x7afe44 | 0x7afe44 | 1 | 1 |
| 14 | 0x7afe46 | 0x7afe4b | 1 | 2 |
| 15 | 0x7afe4d | 0x7afe58 | 2 | 2 |
| 16 | 0x7afe5a | 0x7afe5e | 1 | 2 |
| 17 | 0x7afe60 | 0x7afe66 | 1 | 2 |
| 18 | 0x7afe68 | 0x7afe6e | 1 | 2 |
| 19 | 0x7afe70 | 0x7afe73 | 1 | 2 |
| 20 | 0x7afe75 | 0x7afe75 | 1 | 1 |
| 21 | 0x7afe79 | 0x7afe7e | 3 | 2 |
| 22 | 0x7afe80 | 0x7afe88 | 1 | 2 |
| 23 | 0x7afe8a | 0x7afe8a | 1 | 1 |
| 24 | 0x7afe8c | 0x7afe90 | 6 | 2 |
| 25 | 0x7afe92 | 0x7afea5 | 2 | 2 |
| 26 | 0x7afea7 | 0x7afeac | 2 | 2 |
| 27 | 0x7afeae | 0x7afeb4 | 2 | 2 |
| 28 | 0x7afeb6 | 0x7afeba | 1 | 2 |
| 29 | 0x7afebc | 0x7afebf | 2 | 2 |
| 30 | 0x7afec1 | 0x7afeca | 2 | 2 |
| 31 | 0x7afecc | 0x7afed5 | 1 | 1 |
| 32 | 0x7afedb | 0x7afedf | 3 | 2 |
| 33 | 0x7afee1 | 0x7afeea | 2 | 2 |
| 34 | 0x7afeec | 0x7afef3 | 1 | 1 |
| 35 | 0x7afef9 | 0x7aff0f | 3 | 2 |
| 36 | 0x7aff15 | 0x7aff15 | 1 | 1 |
| 37 | 0x7aff1c | 0x7aff21 | 2 | 2 |
| 38 | 0x7aff23 | 0x7aff2c | 1 | 1 |
| 39 | 0x7aff2f | 0x7aff4c | 2 | 2 |
| 40 | 0x7aff4e | 0x7aff7d | 1 | 2 |
| 41 | 0x7aff7f | 0x7aff84 | 1 | 1 |
| 42 | 0x7aff87 | 0x7aff94 | 2 | 2 |
| 43 | 0x7aff98 | 0x7aff9b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `iVar3` | local | 2 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 4 |
| `piVar6` | local | 4 |
| `puStack_8` | local | 4 |
| `puVar7` | local | 6 |
| `uVar2` | local | 12 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |
| parameter | param_5 | uint |
| parameter | param_4 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000155, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007afdc6["FUN_007afdc6"]
    operator_new_callee["operator_new"]
    FUN_007afdc6 -->|"call"| operator_new_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007afdc6 -->|"call"| FUN_00784f26_callee
    _free_callee["_free"]
    FUN_007afdc6 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7afe1a` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7aff42` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7aff9b` | No | Yes | _free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807ec` | — | — | DATA | No | Yes |
| `0x8816e4` | — | — | DATA | No | Yes |
| `0x881a5c` | — | — | DATA | No | Yes |
| `0x881b6c` | — | — | DATA | No | Yes |
| `0x882284` | — | — | DATA | No | Yes |
