# Function: `FUN_005cf010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf010` |
| **Signature** | `undefined FUN_005cf010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5cf010\n0x5cf028"]
    BB1["Block 1\n0x5cf028\n0x5cf028"]
    BB2["Block 2\n0x5cf030\n0x5cf033"]
    BB3["Block 3\n0x5cf035\n0x5cf046"]
    BB4["Block 4\n0x5cf048\n0x5cf04d"]
    BB5["Block 5\n0x5cf04f\n0x5cf054"]
    BB6["Block 6\n0x5cf054\n0x5cf054"]
    BB7["Block 7\n0x5cf056\n0x5cf059"]
    BB8["Block 8\n0x5cf05b\n0x5cf072"]
    BB9["Block 9\n0x5cf074\n0x5cf079"]
    BB10["Block 10\n0x5cf07b\n0x5cf07d"]
    BB11["Block 11\n0x5cf083\n0x5cf094"]
    BB12["Block 12\n0x5cf09d\n0x5cf0a4"]
    BB13["Block 13\n0x5cf0a6\n0x5cf0a6"]
    BB14["Block 14\n0x5cf096\n0x5cf09b"]
    BB15["Block 15\n0x5cf0ab\n0x5cf0b4"]
    BB16["Block 16\n0x5cf0b4\n0x5cf0b4"]
    BB17["Block 17\n0x5cf0b6\n0x5cf0b9"]
    BB18["Block 18\n0x5cf0bb\n0x5cf0cb"]
    BB19["Block 19\n0x5cf0d2\n0x5cf0ec"]
    BB20["Block 20\n0x5cf0cd\n0x5cf0d0"]
    BB21["Block 21\n0x5cf0f0\n0x5cf117"]
    BB22["Block 22\n0x5cf11a\n0x5cf11f"]
    BB23["Block 23\n0x5cf121\n0x5cf12a"]
    BB24["Block 24\n0x5cf12a\n0x5cf12a"]
    BB25["Block 25\n0x5cf130\n0x5cf133"]
    BB26["Block 26\n0x5cf135\n0x5cf145"]
    BB27["Block 27\n0x5cf14c\n0x5cf169"]
    BB28["Block 28\n0x5cf147\n0x5cf14a"]
    BB29["Block 29\n0x5cf16d\n0x5cf194"]
    BB30["Block 30\n0x5cf197\n0x5cf19c"]
    BB31["Block 31\n0x5cf19e\n0x5cf1a2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB6
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB16
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf010 | 0x5cf028 | 0 | 1 |
| 1 | 0x5cf028 | 0x5cf028 | 2 | 2 |
| 2 | 0x5cf030 | 0x5cf033 | 1 | 2 |
| 3 | 0x5cf035 | 0x5cf046 | 1 | 1 |
| 4 | 0x5cf048 | 0x5cf04d | 2 | 1 |
| 5 | 0x5cf04f | 0x5cf054 | 1 | 1 |
| 6 | 0x5cf054 | 0x5cf054 | 2 | 2 |
| 7 | 0x5cf056 | 0x5cf059 | 1 | 2 |
| 8 | 0x5cf05b | 0x5cf072 | 1 | 1 |
| 9 | 0x5cf074 | 0x5cf079 | 2 | 1 |
| 10 | 0x5cf07b | 0x5cf07d | 1 | 2 |
| 11 | 0x5cf083 | 0x5cf094 | 1 | 2 |
| 12 | 0x5cf09d | 0x5cf0a4 | 1 | 2 |
| 13 | 0x5cf0a6 | 0x5cf0a6 | 1 | 1 |
| 14 | 0x5cf096 | 0x5cf09b | 1 | 1 |
| 15 | 0x5cf0ab | 0x5cf0b4 | 3 | 1 |
| 16 | 0x5cf0b4 | 0x5cf0b4 | 2 | 2 |
| 17 | 0x5cf0b6 | 0x5cf0b9 | 1 | 2 |
| 18 | 0x5cf0bb | 0x5cf0cb | 1 | 2 |
| 19 | 0x5cf0d2 | 0x5cf0ec | 1 | 1 |
| 20 | 0x5cf0cd | 0x5cf0d0 | 1 | 1 |
| 21 | 0x5cf0f0 | 0x5cf117 | 2 | 1 |
| 22 | 0x5cf11a | 0x5cf11f | 2 | 1 |
| 23 | 0x5cf121 | 0x5cf12a | 1 | 1 |
| 24 | 0x5cf12a | 0x5cf12a | 2 | 2 |
| 25 | 0x5cf130 | 0x5cf133 | 1 | 2 |
| 26 | 0x5cf135 | 0x5cf145 | 1 | 2 |
| 27 | 0x5cf14c | 0x5cf169 | 1 | 1 |
| 28 | 0x5cf147 | 0x5cf14a | 1 | 1 |
| 29 | 0x5cf16d | 0x5cf194 | 2 | 1 |
| 30 | 0x5cf197 | 0x5cf19c | 2 | 1 |
| 31 | 0x5cf19e | 0x5cf1a2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 11 |
| `iVar5` | local | 7 |
| `param_1` | param | 1 |
| `piVar2` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cf840, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf850, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cedd0, 8) |
| global_write | addr: (unique, 0x10000118, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf850, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cee80, 8) |
| global_write | addr: (unique, 0x100001ae, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cf010["FUN_005cf010"]
    FUN_005cf840_callee["FUN_005cf840"]
    FUN_005cf010 -->|"call"| FUN_005cf840_callee
    FUN_005cf850_callee["FUN_005cf850"]
    FUN_005cf010 -->|"call"| FUN_005cf850_callee
    FUN_005cedd0_callee["FUN_005cedd0"]
    FUN_005cf010 -->|"call"| FUN_005cedd0_callee
    FUN_005cf850_callee["FUN_005cf850"]
    FUN_005cf010 -->|"call"| FUN_005cf850_callee
    FUN_005cee80_callee["FUN_005cee80"]
    FUN_005cf010 -->|"call"| FUN_005cee80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005cf840` | `—` | `0x5cf840` | `0x5cf08a` | No | No |  |
| `FUN_005cf850` | `—` | `0x5cf850` | `0x5cf0e4` | No | No |  |
| `FUN_005cedd0` | `—` | `0x5cedd0` | `0x5cf0fb` | No | No |  |
| `FUN_005cf850` | `—` | `0x5cf850` | `0x5cf161` | No | No |  |
| `FUN_005cee80` | `—` | `0x5cee80` | `0x5cf178` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf73d` | FUN_005cf6d0 | — | DATA | No | Yes |
