# Function: `FUN_004b50b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b50b0` |
| **Signature** | `undefined FUN_004b50b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4b50b0\n0x4b50ba"]
    BB1["Block 1\n0x4b50bc\n0x4b50c1"]
    BB2["Block 2\n0x4b50c3\n0x4b50e4"]
    BB3["Block 3\n0x4b50e6\n0x4b50ee"]
    BB4["Block 4\n0x4b50f5\n0x4b50f5"]
    BB5["Block 5\n0x4b50f0\n0x4b50f3"]
    BB6["Block 6\n0x4b50f8\n0x4b510d"]
    BB7["Block 7\n0x4b5113\n0x4b5114"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b50b0 | 0x4b50ba | 0 | 2 |
| 1 | 0x4b50bc | 0x4b50c1 | 1 | 2 |
| 2 | 0x4b50c3 | 0x4b50e4 | 1 | 2 |
| 3 | 0x4b50e6 | 0x4b50ee | 1 | 2 |
| 4 | 0x4b50f5 | 0x4b50f5 | 1 | 1 |
| 5 | 0x4b50f0 | 0x4b50f3 | 1 | 1 |
| 6 | 0x4b50f8 | 0x4b510d | 2 | 1 |
| 7 | 0x4b5113 | 0x4b5114 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar1` | local | 1 |
| `iVar3` | local | 5 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x608a40, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562410, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b50b0["FUN_004b50b0"]
    None_callee[""]
    FUN_004b50b0 --->|"indirect"| None_callee
    FUN_00608a40_callee["FUN_00608a40"]
    FUN_004b50b0 -->|"call"| FUN_00608a40_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004b50b0 -->|"call"| FUN_0056e230_callee
    FUN_00562410_callee["FUN_00562410"]
    FUN_004b50b0 -->|"call"| FUN_00562410_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b50b5` | Yes | No |  |
| `FUN_00608a40` | `—` | `0x608a40` | `0x4b50cf` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4b5103` | No | No |  |
| `FUN_00562410` | `—` | `0x562410` | `0x4b510d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d660` | — | — | DATA | No | Yes |
| `0x85b5a8` | — | — | DATA | No | Yes |
| `0x8710f0` | — | — | DATA | No | Yes |
