# Function: `FUN_00743df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743df0` |
| **Signature** | `undefined FUN_00743df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 99 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x743df0\n0x743e0d"]
    BB1["Block 1\n0x743e13\n0x743e22"]
    BB2["Block 2\n0x74410f\n0x744116"]
    BB3["Block 3\n0x744118\n0x744118"]
    BB4["Block 4\n0x7440f2\n0x7440fe"]
    BB5["Block 5\n0x7440e4\n0x7440f0"]
    BB6["Block 6\n0x7440d6\n0x7440e2"]
    BB7["Block 7\n0x7440c8\n0x7440d4"]
    BB8["Block 8\n0x7440ba\n0x7440c6"]
    BB9["Block 9\n0x7440ac\n0x7440b8"]
    BB10["Block 10\n0x74409e\n0x7440aa"]
    BB11["Block 11\n0x74407c\n0x744088"]
    BB12["Block 12\n0x74408d\n0x744099"]
    BB13["Block 13\n0x74406b\n0x744077"]
    BB14["Block 14\n0x744005\n0x744011"]
    BB15["Block 15\n0x74405a\n0x744066"]
    BB16["Block 16\n0x744049\n0x744055"]
    BB17["Block 17\n0x744038\n0x744044"]
    BB18["Block 18\n0x744027\n0x744033"]
    BB19["Block 19\n0x744016\n0x744022"]
    BB20["Block 20\n0x743fe3\n0x743fef"]
    BB21["Block 21\n0x743f9f\n0x743fab"]
    BB22["Block 22\n0x743f8e\n0x743f9a"]
    BB23["Block 23\n0x743f7d\n0x743f89"]
    BB24["Block 24\n0x743f6c\n0x743f78"]
    BB25["Block 25\n0x743f5b\n0x743f67"]
    BB26["Block 26\n0x743ee4\n0x743ef0"]
    BB27["Block 27\n0x743f4a\n0x743f56"]
    BB28["Block 28\n0x743f39\n0x743f45"]
    BB29["Block 29\n0x743f28\n0x743f34"]
    BB30["Block 30\n0x743f17\n0x743f23"]
    BB31["Block 31\n0x743f06\n0x743f12"]
    BB32["Block 32\n0x743ef5\n0x743f01"]
    BB33["Block 33\n0x743fd2\n0x743fde"]
    BB34["Block 34\n0x743ff4\n0x744000"]
    BB35["Block 35\n0x743fc1\n0x743fcd"]
    BB36["Block 36\n0x743fb0\n0x743fbc"]
    BB37["Block 37\n0x743ed3\n0x743edf"]
    BB38["Block 38\n0x743ec2\n0x743ece"]
    BB39["Block 39\n0x743eb1\n0x743ebd"]
    BB40["Block 40\n0x743ea0\n0x743eac"]
    BB41["Block 41\n0x743e8f\n0x743e9b"]
    BB42["Block 42\n0x743e7e\n0x743e8a"]
    BB43["Block 43\n0x743e6d\n0x743e79"]
    BB44["Block 44\n0x743e5c\n0x743e68"]
    BB45["Block 45\n0x743e4b\n0x743e57"]
    BB46["Block 46\n0x743e3a\n0x743e46"]
    BB47["Block 47\n0x744100\n0x74410d"]
    BB48["Block 48\n0x743e29\n0x743e35"]
    BB49["Block 49\n0x744120\n0x74412a"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB48
    BB1 -->|"switch case"| BB47
    BB1 -->|"switch case"| BB46
    BB1 -->|"switch case"| BB45
    BB1 -->|"switch case"| BB44
    BB1 -->|"switch case"| BB43
    BB1 -->|"switch case"| BB42
    BB1 -->|"switch case"| BB41
    BB1 -->|"switch case"| BB40
    BB1 -->|"switch case"| BB39
    BB1 -->|"switch case"| BB38
    BB1 -->|"switch case"| BB37
    BB1 -->|"switch case"| BB36
    BB1 -->|"switch case"| BB35
    BB1 -->|"switch case"| BB34
    BB1 -->|"switch case"| BB33
    BB1 -->|"switch case"| BB32
    BB1 -->|"switch case"| BB31
    BB1 -->|"switch case"| BB30
    BB1 -->|"switch case"| BB29
    BB1 -->|"switch case"| BB28
    BB1 -->|"switch case"| BB27
    BB1 -->|"switch case"| BB26
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB24
    BB1 -->|"switch case"| BB23
    BB1 -->|"switch case"| BB22
    BB1 -->|"switch case"| BB21
    BB1 -->|"switch case"| BB20
    BB1 -->|"switch case"| BB19
    BB1 -->|"switch case"| BB18
    BB1 -->|"switch case"| BB17
    BB1 -->|"switch case"| BB16
    BB1 -->|"switch case"| BB15
    BB1 -->|"switch case"| BB14
    BB1 -->|"switch case"| BB13
    BB1 -->|"switch case"| BB12
    BB1 -->|"switch case"| BB11
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB49
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB49
    BB4 -->|"fallthrough"| BB49
    BB5 -->|"fallthrough"| BB49
    BB6 -->|"fallthrough"| BB49
    BB7 -->|"fallthrough"| BB49
    BB8 -->|"fallthrough"| BB49
    BB9 -->|"fallthrough"| BB49
    BB10 -->|"fallthrough"| BB49
    BB11 -->|"fallthrough"| BB49
    BB12 -->|"fallthrough"| BB49
    BB13 -->|"fallthrough"| BB49
    BB14 -->|"fallthrough"| BB49
    BB15 -->|"fallthrough"| BB49
    BB16 -->|"fallthrough"| BB49
    BB17 -->|"fallthrough"| BB49
    BB18 -->|"fallthrough"| BB49
    BB19 -->|"fallthrough"| BB49
    BB20 -->|"fallthrough"| BB49
    BB21 -->|"fallthrough"| BB49
    BB22 -->|"fallthrough"| BB49
    BB23 -->|"fallthrough"| BB49
    BB24 -->|"fallthrough"| BB49
    BB25 -->|"fallthrough"| BB49
    BB26 -->|"fallthrough"| BB49
    BB27 -->|"fallthrough"| BB49
    BB28 -->|"fallthrough"| BB49
    BB29 -->|"fallthrough"| BB49
    BB30 -->|"fallthrough"| BB49
    BB31 -->|"fallthrough"| BB49
    BB32 -->|"fallthrough"| BB49
    BB33 -->|"fallthrough"| BB49
    BB34 -->|"fallthrough"| BB49
    BB35 -->|"fallthrough"| BB49
    BB36 -->|"fallthrough"| BB49
    BB37 -->|"fallthrough"| BB49
    BB38 -->|"fallthrough"| BB49
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"fallthrough"| BB49
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"fallthrough"| BB49
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 49 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743df0 | 0x743e0d | 0 | 2 |
| 1 | 0x743e13 | 0x743e22 | 1 | 46 |
| 2 | 0x74410f | 0x744116 | 1 | 2 |
| 3 | 0x744118 | 0x744118 | 1 | 1 |
| 4 | 0x7440f2 | 0x7440fe | 1 | 1 |
| 5 | 0x7440e4 | 0x7440f0 | 1 | 1 |
| 6 | 0x7440d6 | 0x7440e2 | 1 | 1 |
| 7 | 0x7440c8 | 0x7440d4 | 1 | 1 |
| 8 | 0x7440ba | 0x7440c6 | 1 | 1 |
| 9 | 0x7440ac | 0x7440b8 | 1 | 1 |
| 10 | 0x74409e | 0x7440aa | 1 | 1 |
| 11 | 0x74407c | 0x744088 | 1 | 1 |
| 12 | 0x74408d | 0x744099 | 1 | 1 |
| 13 | 0x74406b | 0x744077 | 1 | 1 |
| 14 | 0x744005 | 0x744011 | 1 | 1 |
| 15 | 0x74405a | 0x744066 | 1 | 1 |
| 16 | 0x744049 | 0x744055 | 1 | 1 |
| 17 | 0x744038 | 0x744044 | 1 | 1 |
| 18 | 0x744027 | 0x744033 | 1 | 1 |
| 19 | 0x744016 | 0x744022 | 1 | 1 |
| 20 | 0x743fe3 | 0x743fef | 1 | 1 |
| 21 | 0x743f9f | 0x743fab | 1 | 1 |
| 22 | 0x743f8e | 0x743f9a | 1 | 1 |
| 23 | 0x743f7d | 0x743f89 | 1 | 1 |
| 24 | 0x743f6c | 0x743f78 | 1 | 1 |
| 25 | 0x743f5b | 0x743f67 | 1 | 1 |
| 26 | 0x743ee4 | 0x743ef0 | 1 | 1 |
| 27 | 0x743f4a | 0x743f56 | 1 | 1 |
| 28 | 0x743f39 | 0x743f45 | 1 | 1 |
| 29 | 0x743f28 | 0x743f34 | 1 | 1 |
| 30 | 0x743f17 | 0x743f23 | 1 | 1 |
| 31 | 0x743f06 | 0x743f12 | 1 | 1 |
| 32 | 0x743ef5 | 0x743f01 | 1 | 1 |
| 33 | 0x743fd2 | 0x743fde | 1 | 1 |
| 34 | 0x743ff4 | 0x744000 | 1 | 1 |
| 35 | 0x743fc1 | 0x743fcd | 1 | 1 |
| 36 | 0x743fb0 | 0x743fbc | 1 | 1 |
| 37 | 0x743ed3 | 0x743edf | 1 | 1 |
| 38 | 0x743ec2 | 0x743ece | 1 | 1 |
| 39 | 0x743eb1 | 0x743ebd | 1 | 1 |
| 40 | 0x743ea0 | 0x743eac | 1 | 1 |
| 41 | 0x743e8f | 0x743e9b | 1 | 1 |
| 42 | 0x743e7e | 0x743e8a | 1 | 1 |
| 43 | 0x743e6d | 0x743e79 | 1 | 1 |
| 44 | 0x743e5c | 0x743e68 | 1 | 1 |
| 45 | 0x743e4b | 0x743e57 | 1 | 1 |
| 46 | 0x743e3a | 0x743e46 | 1 | 1 |
| 47 | 0x744100 | 0x74410d | 1 | 1 |
| 48 | 0x743e29 | 0x743e35 | 1 | 1 |
| 49 | 0x744120 | 0x74412a | 47 | 2 |
| 50 | 0x744130 | 0x744133 | 1 | 2 |
| 51 | 0x744135 | 0x744140 | 1 | 0 |
| 52 | 0x744141 | 0x744144 | 1 | 2 |
| 53 | 0x744146 | 0x744151 | 1 | 0 |
| 54 | 0x744152 | 0x744155 | 1 | 2 |
| 55 | 0x744157 | 0x744162 | 1 | 0 |
| 56 | 0x744163 | 0x744166 | 1 | 2 |
| 57 | 0x744168 | 0x744173 | 1 | 0 |
| 58 | 0x744174 | 0x744177 | 1 | 2 |
| 59 | 0x744179 | 0x744184 | 1 | 0 |
| 60 | 0x744185 | 0x744188 | 1 | 2 |
| 61 | 0x74418a | 0x744195 | 1 | 0 |
| 62 | 0x744196 | 0x744199 | 1 | 2 |
| 63 | 0x74419b | 0x7441a6 | 1 | 0 |
| 64 | 0x7441a7 | 0x7441aa | 1 | 2 |
| 65 | 0x7441ac | 0x7441b7 | 1 | 0 |
| 66 | 0x7441b8 | 0x7441bb | 1 | 2 |
| 67 | 0x7441bd | 0x7441c9 | 1 | 0 |
| 68 | 0x7441ca | 0x7441cd | 1 | 2 |
| 69 | 0x7441cf | 0x7441db | 1 | 0 |
| 70 | 0x7441dc | 0x7441df | 1 | 2 |
| 71 | 0x7441e1 | 0x7441ed | 1 | 0 |
| 72 | 0x7441ee | 0x7441f1 | 1 | 2 |
| 73 | 0x7441f3 | 0x7441ff | 1 | 0 |
| 74 | 0x744200 | 0x744203 | 1 | 2 |
| 75 | 0x744205 | 0x744211 | 1 | 0 |
| 76 | 0x744212 | 0x744215 | 1 | 2 |
| 77 | 0x744217 | 0x744223 | 1 | 0 |
| 78 | 0x744224 | 0x744227 | 1 | 2 |
| 79 | 0x744229 | 0x744235 | 1 | 0 |
| 80 | 0x744236 | 0x744239 | 1 | 2 |
| 81 | 0x74423b | 0x744247 | 1 | 0 |
| 82 | 0x744248 | 0x74424b | 1 | 2 |
| 83 | 0x74424d | 0x744259 | 1 | 0 |
| 84 | 0x74425a | 0x74425d | 1 | 2 |
| 85 | 0x74425f | 0x74426b | 1 | 0 |
| 86 | 0x74426c | 0x74426f | 1 | 2 |
| 87 | 0x744271 | 0x74427d | 1 | 0 |
| 88 | 0x74427e | 0x744281 | 1 | 2 |
| 89 | 0x744283 | 0x74428f | 1 | 0 |
| 90 | 0x744290 | 0x744293 | 1 | 2 |
| 91 | 0x744295 | 0x7442a1 | 1 | 0 |
| 92 | 0x7442a2 | 0x7442a5 | 1 | 2 |
| 93 | 0x7442a7 | 0x7442b3 | 1 | 0 |
| 94 | 0x7442b4 | 0x7442ba | 1 | 2 |
| 95 | 0x7442bc | 0x7442c8 | 1 | 0 |
| 96 | 0x7442c9 | 0x7442cf | 1 | 2 |
| 97 | 0x7442d1 | 0x7442d1 | 1 | 1 |
| 98 | 0x7442d8 | 0x7442dd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x100000b1, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00743df0["FUN_00743df0"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00743df0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00743df0 -->|"call"| FUN_0053fb70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x743df2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x743df9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7448a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
