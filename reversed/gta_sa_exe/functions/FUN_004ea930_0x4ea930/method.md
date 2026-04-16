# Function: `FUN_004ea930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea930` |
| **Signature** | `undefined FUN_004ea930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea930\n0x4ea943"]
    BB1["Block 1\n0x4ea949\n0x4ea963"]
    BB2["Block 2\n0x4ea969\n0x4ea96c"]
    BB3["Block 3\n0x4ea96e\n0x4ea97a"]
    BB4["Block 4\n0x4ea97c\n0x4ea983"]
    BB5["Block 5\n0x4ea985\n0x4ea9f3"]
    BB6["Block 6\n0x4ea9f8\n0x4eaa02"]
    BB7["Block 7\n0x4eaa08\n0x4eaa1a"]
    BB8["Block 8\n0x4eac26\n0x4eac2a"]
    BB9["Block 9\n0x4eaa20\n0x4eaa22"]
    BB10["Block 10\n0x4eac26\n0x4eac2a"]
    BB11["Block 11\n0x4eaa28\n0x4eaa5b"]
    BB12["Block 12\n0x4eaa60\n0x4eaa75"]
    BB13["Block 13\n0x4eaa77\n0x4eaa95"]
    BB14["Block 14\n0x4eaa9b\n0x4eaaa3"]
    BB15["Block 15\n0x4eab14\n0x4eab1d"]
    BB16["Block 16\n0x4eab1f\n0x4eab22"]
    BB17["Block 17\n0x4eab24\n0x4eab27"]
    BB18["Block 18\n0x4eab37\n0x4eab39"]
    BB19["Block 19\n0x4eab4a\n0x4eab52"]
    BB20["Block 20\n0x4eab54\n0x4eab63"]
    BB21["Block 21\n0x4eab93\n0x4eaba2"]
    BB22["Block 22\n0x4eaba4\n0x4eabb7"]
    BB23["Block 23\n0x4eabbc\n0x4eabd6"]
    BB24["Block 24\n0x4eabd8\n0x4eabd9"]
    BB25["Block 25\n0x4eab65\n0x4eab74"]
    BB26["Block 26\n0x4eab76\n0x4eab89"]
    BB27["Block 27\n0x4eab8e\n0x4eab91"]
    BB28["Block 28\n0x4eabdb\n0x4eabe8"]
    BB29["Block 29\n0x4eab3b\n0x4eab45"]
    BB30["Block 30\n0x4eab29\n0x4eab32"]
    BB31["Block 31\n0x4eabe9\n0x4eabeb"]
    BB32["Block 32\n0x4eaaa5\n0x4eaaac"]
    BB33["Block 33\n0x4eaaae\n0x4eaabd"]
    BB34["Block 34\n0x4eaabf\n0x4eaad3"]
    BB35["Block 35\n0x4eaad5\n0x4eab0f"]
    BB36["Block 36\n0x4eabf0\n0x4eac2a"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB36
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB32
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB29
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB36
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea930 | 0x4ea943 | 0 | 2 |
| 1 | 0x4ea949 | 0x4ea963 | 1 | 2 |
| 2 | 0x4ea969 | 0x4ea96c | 1 | 2 |
| 3 | 0x4ea96e | 0x4ea97a | 1 | 2 |
| 4 | 0x4ea97c | 0x4ea983 | 2 | 2 |
| 5 | 0x4ea985 | 0x4ea9f3 | 1 | 1 |
| 6 | 0x4ea9f8 | 0x4eaa02 | 3 | 1 |
| 7 | 0x4eaa08 | 0x4eaa1a | 3 | 2 |
| 8 | 0x4eac26 | 0x4eac2a | 1 | 0 |
| 9 | 0x4eaa20 | 0x4eaa22 | 1 | 2 |
| 10 | 0x4eac26 | 0x4eac2a | 1 | 0 |
| 11 | 0x4eaa28 | 0x4eaa5b | 1 | 1 |
| 12 | 0x4eaa60 | 0x4eaa75 | 2 | 2 |
| 13 | 0x4eaa77 | 0x4eaa95 | 1 | 2 |
| 14 | 0x4eaa9b | 0x4eaaa3 | 1 | 2 |
| 15 | 0x4eab14 | 0x4eab1d | 1 | 2 |
| 16 | 0x4eab1f | 0x4eab22 | 1 | 2 |
| 17 | 0x4eab24 | 0x4eab27 | 1 | 2 |
| 18 | 0x4eab37 | 0x4eab39 | 3 | 2 |
| 19 | 0x4eab4a | 0x4eab52 | 1 | 2 |
| 20 | 0x4eab54 | 0x4eab63 | 1 | 2 |
| 21 | 0x4eab93 | 0x4eaba2 | 2 | 2 |
| 22 | 0x4eaba4 | 0x4eabb7 | 1 | 1 |
| 23 | 0x4eabbc | 0x4eabd6 | 2 | 2 |
| 24 | 0x4eabd8 | 0x4eabd9 | 1 | 1 |
| 25 | 0x4eab65 | 0x4eab74 | 1 | 2 |
| 26 | 0x4eab76 | 0x4eab89 | 1 | 1 |
| 27 | 0x4eab8e | 0x4eab91 | 2 | 1 |
| 28 | 0x4eabdb | 0x4eabe8 | 2 | 1 |
| 29 | 0x4eab3b | 0x4eab45 | 1 | 1 |
| 30 | 0x4eab29 | 0x4eab32 | 1 | 1 |
| 31 | 0x4eabe9 | 0x4eabeb | 3 | 1 |
| 32 | 0x4eaaa5 | 0x4eaaac | 1 | 2 |
| 33 | 0x4eaaae | 0x4eaabd | 1 | 2 |
| 34 | 0x4eaabf | 0x4eaad3 | 1 | 1 |
| 35 | 0x4eaad5 | 0x4eab0f | 3 | 1 |
| 36 | 0x4eabf0 | 0x4eac2a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `cVar3` | local | 4 |
| `cVar9` | local | 11 |
| `iVar10` | local | 6 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `puVar7` | local | 3 |
| `puVar8` | local | 3 |
| `uVar11` | local | 4 |
| `uVar4` | local | 1 |
| `uVar5` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f3330, 8) |
| call_arg | callee: (ram, 0x4f3330, 8) |
| call_arg | callee: (ram, 0x4f3340, 8) |
| call_arg | callee: (ram, 0x4f3250, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d8f10, 8) |
| call_arg | callee: (ram, 0x4f3330, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d8f80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4e9570, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4f3250, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4f3250, 8) |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004ea930["FUN_004ea930"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004ea930
    FUN_004f3330_callee["FUN_004f3330"]
    FUN_004ea930 -->|"call"| FUN_004f3330_callee
    FUN_004f3330_callee["FUN_004f3330"]
    FUN_004ea930 -->|"call"| FUN_004f3330_callee
    FUN_004f3340_callee["FUN_004f3340"]
    FUN_004ea930 -->|"call"| FUN_004f3340_callee
    FUN_004f3250_callee["FUN_004f3250"]
    FUN_004ea930 -->|"call"| FUN_004f3250_callee
    FUN_004d8f10_callee["FUN_004d8f10"]
    FUN_004ea930 -->|"call"| FUN_004d8f10_callee
    FUN_004f3330_callee["FUN_004f3330"]
    FUN_004ea930 -->|"call"| FUN_004f3330_callee
    FUN_004d8f80_callee["FUN_004d8f80"]
    FUN_004ea930 -->|"call"| FUN_004d8f80_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004ea930 -->|"call"| FUN_004d9c80_callee
    FUN_004e9570_callee["FUN_004e9570"]
    FUN_004ea930 -->|"call"| FUN_004e9570_callee
    FUN_004f3250_callee["FUN_004f3250"]
    FUN_004ea930 -->|"call"| FUN_004f3250_callee
    FUN_004f3250_callee["FUN_004f3250"]
    FUN_004ea930 -->|"call"| FUN_004f3250_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004ea930 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004ea930 -->|"call"| FUN_004d9c80_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004ea930 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004ea930 -->|"call"| FUN_004d9c80_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004ea930 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004ea930 -->|"call"| thunk_FUN_004020d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3330` | `—` | `0x4f3330` | `0x4ea958` | No | No |  |
| `FUN_004f3330` | `—` | `0x4f3330` | `0x4ea973` | No | No |  |
| `FUN_004f3340` | `—` | `0x4f3340` | `0x4ea991` | No | No |  |
| `FUN_004f3250` | `—` | `0x4f3250` | `0x4ea99b` | No | No |  |
| `FUN_004d8f10` | `—` | `0x4d8f10` | `0x4ea9f3` | No | No |  |
| `FUN_004f3330` | `—` | `0x4f3330` | `0x4ea9fd` | No | No |  |
| `FUN_004d8f80` | `—` | `0x4d8f80` | `0x4eaa13` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eaab3` | No | No |  |
| `FUN_004e9570` | `—` | `0x4e9570` | `0x4eaac6` | No | No |  |
| `FUN_004f3250` | `—` | `0x4f3250` | `0x4eaadd` | No | No |  |
| `FUN_004f3250` | `—` | `0x4f3250` | `0x4eaafb` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eab59` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eab6a` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eab89` | No | Yes | FUN_004020d0 |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eab98` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eabb7` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eabcf` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eabeb` | No | Yes | FUN_004020d0 |
| `FUN_004d8f10` | `—` | `0x4d8f10` | `0x4eac20` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebe9e` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
