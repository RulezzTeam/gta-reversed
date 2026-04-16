# Function: `FUN_00632730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632730` |
| **Signature** | `undefined FUN_00632730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x632730\n0x632741"]
    BB1["Block 1\n0x63276e\n0x63279e"]
    BB2["Block 2\n0x632743\n0x632746"]
    BB3["Block 3\n0x632748\n0x632755"]
    BB4["Block 4\n0x632763\n0x63276c"]
    BB5["Block 5\n0x632757\n0x632761"]
    BB6["Block 6\n0x6327a5\n0x6327ba"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632730 | 0x632741 | 0 | 2 |
| 1 | 0x63276e | 0x63279e | 1 | 1 |
| 2 | 0x632743 | 0x632746 | 1 | 2 |
| 3 | 0x632748 | 0x632755 | 1 | 2 |
| 4 | 0x632763 | 0x63276c | 1 | 1 |
| 5 | 0x632757 | 0x632761 | 1 | 1 |
| 6 | 0x6327a5 | 0x6327ba | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `sVar1` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ec980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00632730["FUN_00632730"]
    None_callee[""]
    FUN_00632730 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_00632730 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00632730 -->|"call"| FUN_00821b40_callee
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_00632730 -->|"call"| FUN_005ee190_callee
    FUN_005ec980_callee["FUN_005ec980"]
    FUN_00632730 -->|"call"| FUN_005ec980_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x632739` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x63276e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x63278c` | No | No |  |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x6327aa` | No | No |  |
| `FUN_005ec980` | `—` | `0x5ec980` | `0x6327b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e154` | — | — | DATA | No | Yes |
