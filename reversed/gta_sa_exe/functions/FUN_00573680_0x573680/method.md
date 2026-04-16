# Function: `FUN_00573680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573680` |
| **Signature** | `undefined FUN_00573680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x573680\n0x5736a2"]
    BB1["Block 1\n0x5736a4\n0x5736b6"]
    BB2["Block 2\n0x5736bc\n0x5736c2"]
    BB3["Block 3\n0x5736c4\n0x5736c6"]
    BB4["Block 4\n0x5736c8\n0x5736cf"]
    BB5["Block 5\n0x5736d5\n0x5736d7"]
    BB6["Block 6\n0x573758\n0x57375a"]
    BB7["Block 7\n0x57375c\n0x573776"]
    BB8["Block 8\n0x5736d9\n0x5736ea"]
    BB9["Block 9\n0x5736ec\n0x5736ed"]
    BB10["Block 10\n0x573743\n0x573756"]
    BB11["Block 11\n0x5736ef\n0x5736f2"]
    BB12["Block 12\n0x57372e\n0x573741"]
    BB13["Block 13\n0x5736f4\n0x5736f7"]
    BB14["Block 14\n0x5736fb\n0x573717"]
    BB15["Block 15\n0x573719\n0x57372c"]
    BB16["Block 16\n0x57377d\n0x57377d"]
    BB17["Block 17\n0x573783\n0x57378a"]
    BB18["Block 18\n0x57378c\n0x57378c"]
    BB19["Block 19\n0x573793\n0x57379a"]
    BB20["Block 20\n0x57379c\n0x5737b8"]
    BB21["Block 21\n0x5737bd\n0x5737c4"]
    BB22["Block 22\n0x5737c6\n0x5737d3"]
    BB23["Block 23\n0x5737d8\n0x5737e0"]
    BB24["Block 24\n0x5737e2\n0x5737ec"]
    BB25["Block 25\n0x57381e\n0x57382c"]
    BB26["Block 26\n0x5737ee\n0x5737f1"]
    BB27["Block 27\n0x573803\n0x57381b"]
    BB28["Block 28\n0x5737f3\n0x5737f6"]
    BB29["Block 29\n0x5737f8\n0x573800"]
    BB30["Block 30\n0x573830\n0x573831"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573680 | 0x5736a2 | 0 | 2 |
| 1 | 0x5736a4 | 0x5736b6 | 1 | 1 |
| 2 | 0x5736bc | 0x5736c2 | 2 | 2 |
| 3 | 0x5736c4 | 0x5736c6 | 1 | 2 |
| 4 | 0x5736c8 | 0x5736cf | 1 | 1 |
| 5 | 0x5736d5 | 0x5736d7 | 2 | 2 |
| 6 | 0x573758 | 0x57375a | 1 | 2 |
| 7 | 0x57375c | 0x573776 | 1 | 1 |
| 8 | 0x5736d9 | 0x5736ea | 2 | 2 |
| 9 | 0x5736ec | 0x5736ed | 1 | 2 |
| 10 | 0x573743 | 0x573756 | 1 | 1 |
| 11 | 0x5736ef | 0x5736f2 | 1 | 2 |
| 12 | 0x57372e | 0x573741 | 1 | 1 |
| 13 | 0x5736f4 | 0x5736f7 | 1 | 2 |
| 14 | 0x5736fb | 0x573717 | 2 | 1 |
| 15 | 0x573719 | 0x57372c | 1 | 1 |
| 16 | 0x57377d | 0x57377d | 5 | 1 |
| 17 | 0x573783 | 0x57378a | 2 | 2 |
| 18 | 0x57378c | 0x57378c | 1 | 1 |
| 19 | 0x573793 | 0x57379a | 2 | 2 |
| 20 | 0x57379c | 0x5737b8 | 1 | 1 |
| 21 | 0x5737bd | 0x5737c4 | 2 | 2 |
| 22 | 0x5737c6 | 0x5737d3 | 1 | 1 |
| 23 | 0x5737d8 | 0x5737e0 | 2 | 2 |
| 24 | 0x5737e2 | 0x5737ec | 1 | 2 |
| 25 | 0x57381e | 0x57382c | 1 | 1 |
| 26 | 0x5737ee | 0x5737f1 | 1 | 2 |
| 27 | 0x573803 | 0x57381b | 1 | 0 |
| 28 | 0x5737f3 | 0x5737f6 | 1 | 2 |
| 29 | 0x5737f8 | 0x573800 | 1 | 0 |
| 30 | 0x573830 | 0x573831 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x57cd30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506f70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x507dc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x573330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x573330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00573680["FUN_00573680"]
    FUN_00578d60_caller["FUN_00578d60"]
    FUN_00578d60_caller --> FUN_00573680
    FUN_00576ae0_caller["FUN_00576ae0"]
    FUN_00576ae0_caller --> FUN_00573680
    FUN_0057b480_caller["FUN_0057b480"]
    FUN_0057b480_caller --> FUN_00573680
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_00573680
    FUN_00576fe0_caller["FUN_00576fe0"]
    FUN_00576fe0_caller --> FUN_00573680
    FUN_0057d520_caller["FUN_0057d520"]
    FUN_0057d520_caller --> FUN_00573680
    FUN_0057cd30_callee["FUN_0057cd30"]
    FUN_00573680 -->|"call"| FUN_0057cd30_callee
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_00573680 -->|"call"| FUN_00506f70_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00573680 -->|"call"| FUN_00506ea0_callee
    FUN_00507dc0_callee["FUN_00507dc0"]
    FUN_00573680 -->|"call"| FUN_00507dc0_callee
    FUN_00573330_callee["FUN_00573330"]
    FUN_00573680 -->|"call"| FUN_00573330_callee
    FUN_00573330_callee["FUN_00573330"]
    FUN_00573680 -->|"call"| FUN_00573330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00578d60` | `—` | `0x578d60` |
| `FUN_00576ae0` | `—` | `0x576ae0` |
| `FUN_0057b480` | `—` | `0x57b480` |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_00576fe0` | `—` | `0x576fe0` |
| `FUN_0057d520` | `—` | `0x57d520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0057cd30` | `—` | `0x57cd30` | `0x573696` | No | No |  |
| `FUN_00506f70` | `—` | `0x506f70` | `0x5737a5` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x5737b8` | No | No |  |
| `FUN_00507dc0` | `—` | `0x507dc0` | `0x5737d3` | No | No |  |
| `FUN_00573330` | `—` | `0x573330` | `0x573811` | No | No |  |
| `FUN_00573330` | `—` | `0x573330` | `0x573827` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578e26` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578ea1` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576ae9` | FUN_00576ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b73a` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577244` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577266` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d6ab` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d6ba` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5772c2` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5772e5` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57730f` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d2d9` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d306` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d315` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d335` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d379` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d38a` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c4ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c4b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c4bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c4c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
