# Function: `FUN_00688810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x688810` |
| **Signature** | `undefined FUN_00688810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x688810\n0x688821"]
    BB1["Block 1\n0x688912\n0x68891f"]
    BB2["Block 2\n0x688827\n0x688847"]
    BB3["Block 3\n0x688849\n0x688856"]
    BB4["Block 4\n0x688858\n0x688867"]
    BB5["Block 5\n0x688869\n0x688869"]
    BB6["Block 6\n0x68886e\n0x688881"]
    BB7["Block 7\n0x68888d\n0x68889a"]
    BB8["Block 8\n0x68889c\n0x6888a2"]
    BB9["Block 9\n0x6888ae\n0x6888bb"]
    BB10["Block 10\n0x6888bd\n0x6888cd"]
    BB11["Block 11\n0x6888cf\n0x6888e5"]
    BB12["Block 12\n0x6888f1\n0x6888f6"]
    BB13["Block 13\n0x6888e7\n0x6888ef"]
    BB14["Block 14\n0x6888a4\n0x6888ac"]
    BB15["Block 15\n0x688883\n0x68888b"]
    BB16["Block 16\n0x6888fb\n0x68890f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x688810 | 0x688821 | 0 | 2 |
| 1 | 0x688912 | 0x68891f | 1 | 0 |
| 2 | 0x688827 | 0x688847 | 1 | 2 |
| 3 | 0x688849 | 0x688856 | 1 | 2 |
| 4 | 0x688858 | 0x688867 | 1 | 2 |
| 5 | 0x688869 | 0x688869 | 1 | 1 |
| 6 | 0x68886e | 0x688881 | 4 | 2 |
| 7 | 0x68888d | 0x68889a | 1 | 2 |
| 8 | 0x68889c | 0x6888a2 | 1 | 2 |
| 9 | 0x6888ae | 0x6888bb | 2 | 2 |
| 10 | 0x6888bd | 0x6888cd | 1 | 2 |
| 11 | 0x6888cf | 0x6888e5 | 1 | 2 |
| 12 | 0x6888f1 | 0x6888f6 | 3 | 1 |
| 13 | 0x6888e7 | 0x6888ef | 1 | 1 |
| 14 | 0x6888a4 | 0x6888ac | 1 | 1 |
| 15 | 0x688883 | 0x68888b | 1 | 1 |
| 16 | 0x6888fb | 0x68890f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar3` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (ram, 0x687f30, 8) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x687530, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x687c20, 8) |
| call_arg | callee: (ram, 0x6883d0, 8) |
| call_arg | callee: (ram, 0x6859a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00688810["FUN_00688810"]
    FUN_00609560_callee["FUN_00609560"]
    FUN_00688810 -->|"call"| FUN_00609560_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_00688810 -->|"call"| FUN_00600f30_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_00688810 -->|"call"| FUN_00600f30_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00688810 -->|"call"| FUN_005dec00_callee
    FUN_00687f30_callee["FUN_00687f30"]
    FUN_00688810 -->|"call"| FUN_00687f30_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_00688810 -->|"call"| FUN_00600f30_callee
    FUN_00687530_callee["FUN_00687530"]
    FUN_00688810 -->|"call"| FUN_00687530_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00688810 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00688810 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00688810 -->|"call"| FUN_00600f70_callee
    FUN_00687c20_callee["FUN_00687c20"]
    FUN_00688810 -->|"call"| FUN_00687c20_callee
    FUN_006883d0_callee["FUN_006883d0"]
    FUN_00688810 -->|"call"| FUN_006883d0_callee
    FUN_006859a0_callee["FUN_006859a0"]
    FUN_00688810 -->|"call"| FUN_006859a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609560` | `—` | `0x609560` | `0x68881a` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x68884f` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x68885e` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x688872` | No | No |  |
| `FUN_00687f30` | `—` | `0x687f30` | `0x688886` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x688893` | No | No |  |
| `FUN_00687530` | `—` | `0x687530` | `0x6888a7` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x6888b4` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x6888c3` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x6888d5` | No | No |  |
| `FUN_00687c20` | `—` | `0x687c20` | `0x6888ea` | No | No |  |
| `FUN_006883d0` | `—` | `0x6883d0` | `0x6888f6` | No | No |  |
| `FUN_006859a0` | `—` | `0x6859a0` | `0x6888fe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870908` | — | — | DATA | No | Yes |
