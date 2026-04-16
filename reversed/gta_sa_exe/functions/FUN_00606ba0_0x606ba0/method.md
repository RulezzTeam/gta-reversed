# Function: `FUN_00606ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606ba0` |
| **Signature** | `undefined FUN_00606ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x606ba0\n0x606bca"]
    BB1["Block 1\n0x606c91\n0x606cb1"]
    BB2["Block 2\n0x606d87\n0x606d92"]
    BB3["Block 3\n0x606e40\n0x606e53"]
    BB4["Block 4\n0x606d98\n0x606de8"]
    BB5["Block 5\n0x606def\n0x606def"]
    BB6["Block 6\n0x606dea\n0x606ded"]
    BB7["Block 7\n0x606df2\n0x606e2a"]
    BB8["Block 8\n0x606cb7\n0x606cc0"]
    BB9["Block 9\n0x606cc2\n0x606cc9"]
    BB10["Block 10\n0x606ccb\n0x606cd7"]
    BB11["Block 11\n0x606cd9\n0x606d0b"]
    BB12["Block 12\n0x606d10\n0x606d2d"]
    BB13["Block 13\n0x606d56\n0x606d82"]
    BB14["Block 14\n0x606d2f\n0x606d51"]
    BB15["Block 15\n0x606c4d\n0x606c64"]
    BB16["Block 16\n0x606c1f\n0x606c2a"]
    BB17["Block 17\n0x606e40\n0x606e53"]
    BB18["Block 18\n0x606c30\n0x606c4b"]
    BB19["Block 19\n0x606bfe\n0x606c1d"]
    BB20["Block 20\n0x606bd1\n0x606be8"]
    BB21["Block 21\n0x606c7c\n0x606c8c"]
    BB22["Block 22\n0x606e2e\n0x606e30"]
    BB23["Block 23\n0x606e33\n0x606e3b"]
    BB24["Block 24\n0x606e40\n0x606e53"]
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB24
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB22
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB24
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606ba0 | 0x606bca | 0 | 6 |
| 1 | 0x606c91 | 0x606cb1 | 1 | 2 |
| 2 | 0x606d87 | 0x606d92 | 1 | 2 |
| 3 | 0x606e40 | 0x606e53 | 1 | 0 |
| 4 | 0x606d98 | 0x606de8 | 1 | 2 |
| 5 | 0x606def | 0x606def | 1 | 1 |
| 6 | 0x606dea | 0x606ded | 1 | 1 |
| 7 | 0x606df2 | 0x606e2a | 2 | 1 |
| 8 | 0x606cb7 | 0x606cc0 | 1 | 2 |
| 9 | 0x606cc2 | 0x606cc9 | 1 | 2 |
| 10 | 0x606ccb | 0x606cd7 | 1 | 2 |
| 11 | 0x606cd9 | 0x606d0b | 2 | 1 |
| 12 | 0x606d10 | 0x606d2d | 2 | 2 |
| 13 | 0x606d56 | 0x606d82 | 1 | 1 |
| 14 | 0x606d2f | 0x606d51 | 1 | 1 |
| 15 | 0x606c4d | 0x606c64 | 1 | 1 |
| 16 | 0x606c1f | 0x606c2a | 1 | 2 |
| 17 | 0x606e40 | 0x606e53 | 1 | 0 |
| 18 | 0x606c30 | 0x606c4b | 1 | 1 |
| 19 | 0x606bfe | 0x606c1d | 1 | 1 |
| 20 | 0x606bd1 | 0x606be8 | 1 | 1 |
| 21 | 0x606c7c | 0x606c8c | 4 | 1 |
| 22 | 0x606e2e | 0x606e30 | 3 | 1 |
| 23 | 0x606e33 | 0x606e3b | 3 | 1 |
| 24 | 0x606e40 | 0x606e53 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_34` | local | 24 |
| `cVar1` | local | 2 |
| `fVar6` | local | 1 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `ppuStack_4c` | local | 18 |
| `ppuVar4` | local | 5 |
| `puStack_8` | local | 23 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 24 |
| `uStack_10` | local | 23 |
| `uStack_14` | local | 23 |
| `uStack_18` | local | 23 |
| `uStack_1c` | local | 23 |
| `uStack_3e` | local | 22 |
| `uStack_4` | local | 29 |
| `uStack_44` | local | 24 |
| `uStack_48` | local | 24 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4af820, 8) |
| call_arg | callee: (ram, 0x4af820, 8) |
| call_arg | callee: (ram, 0x4af820, 8) |
| call_arg | callee: (ram, 0x4af820, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x605550, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x603af0, 8) |
| call_arg | callee: (ram, 0x420e70, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x420e70, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4af820, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4af890, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00606ba0["FUN_00606ba0"]
    FUN_00607560_caller["FUN_00607560"]
    FUN_00607560_caller --> FUN_00606ba0
    FUN_004af820_callee["FUN_004af820"]
    FUN_00606ba0 -->|"call"| FUN_004af820_callee
    FUN_004af820_callee["FUN_004af820"]
    FUN_00606ba0 -->|"call"| FUN_004af820_callee
    FUN_004af820_callee["FUN_004af820"]
    FUN_00606ba0 -->|"call"| FUN_004af820_callee
    FUN_004af820_callee["FUN_004af820"]
    FUN_00606ba0 -->|"call"| FUN_004af820_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00606ba0 -->|"call"| FUN_004ab420_callee
    FUN_00605550_callee["FUN_00605550"]
    FUN_00606ba0 -->|"call"| FUN_00605550_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_00606ba0 -->|"call"| FUN_00441c10_callee
    FUN_00603af0_callee["FUN_00603af0"]
    FUN_00606ba0 -->|"call"| FUN_00603af0_callee
    thunk_FUN_01561070_callee["thunk_FUN_01561070"]
    FUN_00606ba0 -->|"call"| thunk_FUN_01561070_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00606ba0 -->|"call"| FUN_004ab420_callee
    thunk_FUN_01561070_callee["thunk_FUN_01561070"]
    FUN_00606ba0 -->|"call"| thunk_FUN_01561070_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00606ba0 -->|"call"| FUN_005f7e80_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_00606ba0 -->|"call"| FUN_005f7470_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00606ba0 -->|"call"| FUN_004ab420_callee
    FUN_004af820_callee["FUN_004af820"]
    FUN_00606ba0 -->|"call"| FUN_004af820_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00606ba0 -->|"call"| FUN_004ab420_callee
    FUN_004af890_callee["FUN_004af890"]
    FUN_00606ba0 -->|"call"| FUN_004af890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607560` | `—` | `0x607560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004af820` | `—` | `0x4af820` | `0x606bda` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x606c07` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x606c35` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x606c56` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x606c7f` | No | No |  |
| `FUN_00605550` | `—` | `0x605550` | `0x606ca1` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x606cc2` | No | No |  |
| `FUN_00603af0` | `—` | `0x603af0` | `0x606ccd` | No | No |  |
| `thunk_FUN_01561070` | `—` | `0x420e70` | `0x606cde` | No | Yes | FUN_01561070 |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x606cfa` | No | No |  |
| `thunk_FUN_01561070` | `—` | `0x420e70` | `0x606d15` | No | Yes | FUN_01561070 |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x606d23` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x606d3e` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x606d6c` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x606db5` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x606e1d` | No | No |  |
| `FUN_004af890` | `—` | `0x4af890` | `0x606e3b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607648` | FUN_00607560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00606ba0 | — | READ | Yes | Yes |
