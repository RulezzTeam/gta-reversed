# Function: `FUN_007cffa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cffa0` |
| **Signature** | `undefined FUN_007cffa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x7cffa0\n0x7cffbb"]
    BB1["Block 1\n0x7cffd3\n0x7cffd7"]
    BB2["Block 2\n0x7cffd9\n0x7cffe4"]
    BB3["Block 3\n0x7cffbd\n0x7cffd1"]
    BB4["Block 4\n0x7cffe7\n0x7cffeb"]
    BB5["Block 5\n0x7cffed\n0x7cfff4"]
    BB6["Block 6\n0x7cfff6\n0x7cfffa"]
    BB7["Block 7\n0x7cfffc\n0x7d0002"]
    BB8["Block 8\n0x7d0004\n0x7d001d"]
    BB9["Block 9\n0x7d001f\n0x7d003a"]
    BB10["Block 10\n0x7d003d\n0x7d0041"]
    BB11["Block 11\n0x7d0043\n0x7d0053"]
    BB12["Block 12\n0x7d0056\n0x7d005a"]
    BB13["Block 13\n0x7d005c\n0x7d006d"]
    BB14["Block 14\n0x7d0070\n0x7d0076"]
    BB15["Block 15\n0x7d0078\n0x7d008c"]
    BB16["Block 16\n0x7d008f\n0x7d0095"]
    BB17["Block 17\n0x7d0097\n0x7d00d2"]
    BB18["Block 18\n0x7d00d5\n0x7d00db"]
    BB19["Block 19\n0x7d00dd\n0x7d00fa"]
    BB20["Block 20\n0x7d00fd\n0x7d0102"]
    BB21["Block 21\n0x7d0104\n0x7d0118"]
    BB22["Block 22\n0x7d011b\n0x7d0121"]
    BB23["Block 23\n0x7d0123\n0x7d012d"]
    BB24["Block 24\n0x7d012f\n0x7d012f"]
    BB25["Block 25\n0x7d0131\n0x7d014f"]
    BB26["Block 26\n0x7d0151\n0x7d0158"]
    BB27["Block 27\n0x7d015a\n0x7d015a"]
    BB28["Block 28\n0x7d015c\n0x7d0165"]
    BB29["Block 29\n0x7d0177\n0x7d0177"]
    BB30["Block 30\n0x7d0199\n0x7d019c"]
    BB31["Block 31\n0x7d019e\n0x7d01ae"]
    BB32["Block 32\n0x7d0179\n0x7d0197"]
    BB33["Block 33\n0x7d0167\n0x7d0175"]
    BB34["Block 34\n0x7d01b1\n0x7d01b4"]
    BB35["Block 35\n0x7d01bb\n0x7d01c4"]
    BB36["Block 36\n0x7d01c6\n0x7d01ce"]
    BB37["Block 37\n0x7d01d0\n0x7d01de"]
    BB38["Block 38\n0x7d01e5\n0x7d01f2"]
    BB39["Block 39\n0x7d01f4\n0x7d01f9"]
    BB40["Block 40\n0x7d01fb\n0x7d01fe"]
    BB41["Block 41\n0x7d0200\n0x7d0203"]
    BB42["Block 42\n0x7d0205\n0x7d0209"]
    BB43["Block 43\n0x7d020b\n0x7d020e"]
    BB44["Block 44\n0x7d0210\n0x7d0213"]
    BB45["Block 45\n0x7d0215\n0x7d0224"]
    BB46["Block 46\n0x7d0227\n0x7d023e"]
    BB47["Block 47\n0x7d0240\n0x7d0244"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB28
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cffa0 | 0x7cffbb | 0 | 2 |
| 1 | 0x7cffd3 | 0x7cffd7 | 1 | 2 |
| 2 | 0x7cffd9 | 0x7cffe4 | 1 | 1 |
| 3 | 0x7cffbd | 0x7cffd1 | 1 | 1 |
| 4 | 0x7cffe7 | 0x7cffeb | 3 | 2 |
| 5 | 0x7cffed | 0x7cfff4 | 1 | 2 |
| 6 | 0x7cfff6 | 0x7cfffa | 1 | 2 |
| 7 | 0x7cfffc | 0x7d0002 | 1 | 2 |
| 8 | 0x7d0004 | 0x7d001d | 2 | 2 |
| 9 | 0x7d001f | 0x7d003a | 4 | 1 |
| 10 | 0x7d003d | 0x7d0041 | 2 | 2 |
| 11 | 0x7d0043 | 0x7d0053 | 1 | 1 |
| 12 | 0x7d0056 | 0x7d005a | 2 | 2 |
| 13 | 0x7d005c | 0x7d006d | 1 | 1 |
| 14 | 0x7d0070 | 0x7d0076 | 2 | 2 |
| 15 | 0x7d0078 | 0x7d008c | 1 | 1 |
| 16 | 0x7d008f | 0x7d0095 | 2 | 2 |
| 17 | 0x7d0097 | 0x7d00d2 | 1 | 1 |
| 18 | 0x7d00d5 | 0x7d00db | 2 | 2 |
| 19 | 0x7d00dd | 0x7d00fa | 1 | 1 |
| 20 | 0x7d00fd | 0x7d0102 | 2 | 2 |
| 21 | 0x7d0104 | 0x7d0118 | 1 | 1 |
| 22 | 0x7d011b | 0x7d0121 | 2 | 2 |
| 23 | 0x7d0123 | 0x7d012d | 1 | 2 |
| 24 | 0x7d012f | 0x7d012f | 1 | 1 |
| 25 | 0x7d0131 | 0x7d014f | 2 | 2 |
| 26 | 0x7d0151 | 0x7d0158 | 3 | 2 |
| 27 | 0x7d015a | 0x7d015a | 1 | 1 |
| 28 | 0x7d015c | 0x7d0165 | 2 | 2 |
| 29 | 0x7d0177 | 0x7d0177 | 1 | 2 |
| 30 | 0x7d0199 | 0x7d019c | 1 | 2 |
| 31 | 0x7d019e | 0x7d01ae | 1 | 1 |
| 32 | 0x7d0179 | 0x7d0197 | 1 | 1 |
| 33 | 0x7d0167 | 0x7d0175 | 1 | 1 |
| 34 | 0x7d01b1 | 0x7d01b4 | 2 | 1 |
| 35 | 0x7d01bb | 0x7d01c4 | 3 | 2 |
| 36 | 0x7d01c6 | 0x7d01ce | 2 | 2 |
| 37 | 0x7d01d0 | 0x7d01de | 1 | 2 |
| 38 | 0x7d01e5 | 0x7d01f2 | 2 | 2 |
| 39 | 0x7d01f4 | 0x7d01f9 | 1 | 2 |
| 40 | 0x7d01fb | 0x7d01fe | 1 | 2 |
| 41 | 0x7d0200 | 0x7d0203 | 1 | 2 |
| 42 | 0x7d0205 | 0x7d0209 | 1 | 2 |
| 43 | 0x7d020b | 0x7d020e | 1 | 2 |
| 44 | 0x7d0210 | 0x7d0213 | 1 | 2 |
| 45 | 0x7d0215 | 0x7d0224 | 3 | 1 |
| 46 | 0x7d0227 | 0x7d023e | 6 | 2 |
| 47 | 0x7d0240 | 0x7d0244 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 10 |
| `iVar7` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 1 |
| `piVar6` | local | 1 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cfe00, 8) |
| call_arg | callee: (ram, 0x7daf10, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7dc4f0, 8) |
| call_arg | callee: (ram, 0x7dc760, 8) |
| call_arg | callee: (ram, 0x7dc9b0, 8) |
| call_arg | callee: (ram, 0x7dd020, 8) |
| call_arg | callee: (ram, 0x7dd130, 8) |
| call_arg | callee: (ram, 0x7dd3a0, 8) |
| call_arg | callee: (ram, 0x7dd500, 8) |
| call_arg | callee: (ram, 0x7db910, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7dcd90, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7dcc50, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7d3480, 8) |
| call_arg | callee: (ram, 0x7da940, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007cffa0["FUN_007cffa0"]
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007cffa0
    FUN_007cfe00_callee["FUN_007cfe00"]
    FUN_007cffa0 -->|"call"| FUN_007cfe00_callee
    FUN_007daf10_callee["FUN_007daf10"]
    FUN_007cffa0 -->|"call"| FUN_007daf10_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007cffa0 -->|"call"| FUN_007d34f0_callee
    FUN_007dc4f0_callee["FUN_007dc4f0"]
    FUN_007cffa0 -->|"call"| FUN_007dc4f0_callee
    FUN_007dc760_callee["FUN_007dc760"]
    FUN_007cffa0 -->|"call"| FUN_007dc760_callee
    FUN_007dc9b0_callee["FUN_007dc9b0"]
    FUN_007cffa0 -->|"call"| FUN_007dc9b0_callee
    FUN_007dd020_callee["FUN_007dd020"]
    FUN_007cffa0 -->|"call"| FUN_007dd020_callee
    FUN_007dd130_callee["FUN_007dd130"]
    FUN_007cffa0 -->|"call"| FUN_007dd130_callee
    FUN_007dd3a0_callee["FUN_007dd3a0"]
    FUN_007cffa0 -->|"call"| FUN_007dd3a0_callee
    FUN_007dd500_callee["FUN_007dd500"]
    FUN_007cffa0 -->|"call"| FUN_007dd500_callee
    FUN_007db910_callee["FUN_007db910"]
    FUN_007cffa0 -->|"call"| FUN_007db910_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007cffa0 -->|"call"| FUN_007d3510_callee
    FUN_007dcd90_callee["FUN_007dcd90"]
    FUN_007cffa0 -->|"call"| FUN_007dcd90_callee
    FUN_007dcc50_callee["FUN_007dcc50"]
    FUN_007cffa0 -->|"call"| FUN_007dcc50_callee
    FUN_007d3480_callee["FUN_007d3480"]
    FUN_007cffa0 -->|"call"| FUN_007d3480_callee
    FUN_007da940_callee["FUN_007da940"]
    FUN_007cffa0 -->|"call"| FUN_007da940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf600` | `—` | `0x7cf600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007cfe00` | `—` | `0x7cfe00` | `0x7cffae` | No | No |  |
| `FUN_007daf10` | `—` | `0x7daf10` | `0x7cffc9` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7cffdf` | No | No |  |
| `FUN_007dc4f0` | `—` | `0x7dc4f0` | `0x7d0035` | No | No |  |
| `FUN_007dc760` | `—` | `0x7dc760` | `0x7d004e` | No | No |  |
| `FUN_007dc9b0` | `—` | `0x7dc9b0` | `0x7d0068` | No | No |  |
| `FUN_007dd020` | `—` | `0x7dd020` | `0x7d0087` | No | No |  |
| `FUN_007dd130` | `—` | `0x7dd130` | `0x7d00cd` | No | No |  |
| `FUN_007dd3a0` | `—` | `0x7dd3a0` | `0x7d00f5` | No | No |  |
| `FUN_007dd500` | `—` | `0x7dd500` | `0x7d0113` | No | No |  |
| `FUN_007db910` | `—` | `0x7db910` | `0x7d013b` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d016d` | No | No |  |
| `FUN_007dcd90` | `—` | `0x7dcd90` | `0x7d0185` | No | No |  |
| `FUN_007dcc50` | `—` | `0x7dcc50` | `0x7d01a9` | No | No |  |
| `FUN_007d3480` | `—` | `0x7d3480` | `0x7d01e7` | No | No |  |
| `FUN_007da940` | `—` | `0x7da940` | `0x7d021f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf840` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
