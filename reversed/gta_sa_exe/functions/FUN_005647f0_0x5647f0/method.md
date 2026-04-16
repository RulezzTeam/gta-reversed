# Function: `FUN_005647f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5647f0` |
| **Signature** | `undefined FUN_005647f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x5647f0\n0x5647ff"]
    BB1["Block 1\n0x564801\n0x564809"]
    BB2["Block 2\n0x564810\n0x564820"]
    BB3["Block 3\n0x564822\n0x564826"]
    BB4["Block 4\n0x564828\n0x564830"]
    BB5["Block 5\n0x564832\n0x564844"]
    BB6["Block 6\n0x564846\n0x564852"]
    BB7["Block 7\n0x56485b\n0x56485e"]
    BB8["Block 8\n0x564854\n0x564859"]
    BB9["Block 9\n0x564863\n0x564865"]
    BB10["Block 10\n0x56486a\n0x56486c"]
    BB11["Block 11\n0x56486e\n0x564879"]
    BB12["Block 12\n0x56487f\n0x564881"]
    BB13["Block 13\n0x564887\n0x564897"]
    BB14["Block 14\n0x56489d\n0x5648a2"]
    BB15["Block 15\n0x5648a8\n0x5648b0"]
    BB16["Block 16\n0x5648b6\n0x5648c4"]
    BB17["Block 17\n0x5648c6\n0x5648c8"]
    BB18["Block 18\n0x5648ca\n0x5648cc"]
    BB19["Block 19\n0x5648d1\n0x5648dd"]
    BB20["Block 20\n0x5648df\n0x5648eb"]
    BB21["Block 21\n0x5648f4\n0x5648f7"]
    BB22["Block 22\n0x5648ed\n0x5648f2"]
    BB23["Block 23\n0x5648fc\n0x564908"]
    BB24["Block 24\n0x56490a\n0x564916"]
    BB25["Block 25\n0x56491f\n0x564922"]
    BB26["Block 26\n0x564918\n0x56491d"]
    BB27["Block 27\n0x564927\n0x56493c"]
    BB28["Block 28\n0x56493e\n0x564940"]
    BB29["Block 29\n0x564942\n0x564947"]
    BB30["Block 30\n0x564949\n0x56494e"]
    BB31["Block 31\n0x564950\n0x564952"]
    BB32["Block 32\n0x564957\n0x564959"]
    BB33["Block 33\n0x56495f\n0x564963"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5647f0 | 0x5647ff | 0 | 2 |
| 1 | 0x564801 | 0x564809 | 1 | 1 |
| 2 | 0x564810 | 0x564820 | 2 | 2 |
| 3 | 0x564822 | 0x564826 | 1 | 2 |
| 4 | 0x564828 | 0x564830 | 1 | 2 |
| 5 | 0x564832 | 0x564844 | 1 | 2 |
| 6 | 0x564846 | 0x564852 | 1 | 2 |
| 7 | 0x56485b | 0x56485e | 1 | 1 |
| 8 | 0x564854 | 0x564859 | 1 | 1 |
| 9 | 0x564863 | 0x564865 | 3 | 1 |
| 10 | 0x56486a | 0x56486c | 4 | 2 |
| 11 | 0x56486e | 0x564879 | 2 | 2 |
| 12 | 0x56487f | 0x564881 | 1 | 1 |
| 13 | 0x564887 | 0x564897 | 2 | 2 |
| 14 | 0x56489d | 0x5648a2 | 1 | 2 |
| 15 | 0x5648a8 | 0x5648b0 | 1 | 2 |
| 16 | 0x5648b6 | 0x5648c4 | 1 | 2 |
| 17 | 0x5648c6 | 0x5648c8 | 1 | 2 |
| 18 | 0x5648ca | 0x5648cc | 1 | 1 |
| 19 | 0x5648d1 | 0x5648dd | 3 | 2 |
| 20 | 0x5648df | 0x5648eb | 1 | 2 |
| 21 | 0x5648f4 | 0x5648f7 | 1 | 1 |
| 22 | 0x5648ed | 0x5648f2 | 1 | 1 |
| 23 | 0x5648fc | 0x564908 | 3 | 2 |
| 24 | 0x56490a | 0x564916 | 1 | 2 |
| 25 | 0x56491f | 0x564922 | 1 | 1 |
| 26 | 0x564918 | 0x56491d | 1 | 1 |
| 27 | 0x564927 | 0x56493c | 3 | 2 |
| 28 | 0x56493e | 0x564940 | 1 | 2 |
| 29 | 0x564942 | 0x564947 | 1 | 2 |
| 30 | 0x564949 | 0x56494e | 1 | 2 |
| 31 | 0x564950 | 0x564952 | 1 | 1 |
| 32 | 0x564957 | 0x564959 | 8 | 2 |
| 33 | 0x56495f | 0x564963 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 6 |
| `iVar5` | local | 5 |
| `iVar7` | local | 6 |
| `piVar1` | local | 2 |
| `piVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x546ff0, 8) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (ram, 0x546ff0, 8) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542800, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005647f0["FUN_005647f0"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_005647f0
    thunk_FUN_004067d8_callee["thunk_FUN_004067d8"]
    FUN_005647f0 -->|"call"| thunk_FUN_004067d8_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_005647f0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_005647f0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_005647f0 -->|"call"| FUN_00532b00_callee
    None_callee[""]
    FUN_005647f0 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_005647f0 -->|"call"| FUN_00542860_callee
    thunk_FUN_004067d8_callee["thunk_FUN_004067d8"]
    FUN_005647f0 -->|"call"| thunk_FUN_004067d8_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_005647f0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_005647f0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_005647f0 -->|"call"| FUN_00532b00_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_005647f0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_005647f0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_005647f0 -->|"call"| FUN_00532b00_callee
    None_callee[""]
    FUN_005647f0 --->|"indirect"| None_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_005647f0 -->|"call"| FUN_00542800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004067d8` | `—` | `0x546ff0` | `0x56483a` | No | Yes | FUN_004067d8 |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x564854` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x56485e` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x564865` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5648ba` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x5648cc` | No | No |  |
| `thunk_FUN_004067d8` | `—` | `0x546ff0` | `0x5648d3` | No | Yes | FUN_004067d8 |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x5648ed` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5648f7` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5648fe` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x564918` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x564922` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x564929` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x564932` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x564952` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5689fd` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
