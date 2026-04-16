# Function: `FUN_005a17b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a17b0` |
| **Signature** | `undefined FUN_005a17b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5a17b0\n0x5a17c1"]
    BB1["Block 1\n0x5a17e0\n0x5a17f2"]
    BB2["Block 2\n0x5a17c3\n0x5a17de"]
    BB3["Block 3\n0x5a17f5\n0x5a17fa"]
    BB4["Block 4\n0x5a17fc\n0x5a1808"]
    BB5["Block 5\n0x5a1823\n0x5a1826"]
    BB6["Block 6\n0x5a182b\n0x5a183c"]
    BB7["Block 7\n0x5a180a\n0x5a1820"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a17b0 | 0x5a17c1 | 0 | 2 |
| 1 | 0x5a17e0 | 0x5a17f2 | 1 | 1 |
| 2 | 0x5a17c3 | 0x5a17de | 1 | 1 |
| 3 | 0x5a17f5 | 0x5a17fa | 2 | 2 |
| 4 | 0x5a17fc | 0x5a1808 | 1 | 2 |
| 5 | 0x5a1823 | 0x5a1826 | 1 | 1 |
| 6 | 0x5a182b | 0x5a183c | 2 | 0 |
| 7 | 0x5a180a | 0x5a1820 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a17b0["FUN_005a17b0"]
    FUN_00563280_callee["FUN_00563280"]
    FUN_005a17b0 -->|"call"| FUN_00563280_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_005a17b0 -->|"call"| FUN_0059ad70_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_005a17b0 -->|"call"| FUN_00532b00_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005a17b0 -->|"call"| FUN_00563220_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_005a17b0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_005a17b0 -->|"call"| FUN_00532b00_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005a17b0 -->|"call"| FUN_00563220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x5a17b4` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x5a180a` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5a1811` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5a1817` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5a1826` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5a182d` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5a1833` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866f18` | — | — | DATA | No | Yes |
| `0x866f98` | — | — | DATA | No | Yes |
| `0x867068` | — | — | DATA | No | Yes |
| `0x868a98` | — | — | DATA | No | Yes |
