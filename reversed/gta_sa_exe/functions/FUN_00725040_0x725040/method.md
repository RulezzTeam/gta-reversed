# Function: `FUN_00725040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725040` |
| **Signature** | `undefined FUN_00725040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x725040\n0x72506c"]
    BB1["Block 1\n0x725071\n0x725074"]
    BB2["Block 2\n0x7250c9\n0x7250ce"]
    BB3["Block 3\n0x7250d0\n0x7250f4"]
    BB4["Block 4\n0x725076\n0x725084"]
    BB5["Block 5\n0x725086\n0x72508c"]
    BB6["Block 6\n0x72508e\n0x725093"]
    BB7["Block 7\n0x725095\n0x7250ac"]
    BB8["Block 8\n0x7250ae\n0x7250b1"]
    BB9["Block 9\n0x7250b6\n0x7250c7"]
    BB10["Block 10\n0x7250f7\n0x725103"]
    BB11["Block 11\n0x725109\n0x72510c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725040 | 0x72506c | 0 | 1 |
| 1 | 0x725071 | 0x725074 | 2 | 2 |
| 2 | 0x7250c9 | 0x7250ce | 1 | 2 |
| 3 | 0x7250d0 | 0x7250f4 | 1 | 1 |
| 4 | 0x725076 | 0x725084 | 1 | 2 |
| 5 | 0x725086 | 0x72508c | 1 | 2 |
| 6 | 0x72508e | 0x725093 | 1 | 2 |
| 7 | 0x725095 | 0x7250ac | 3 | 2 |
| 8 | 0x7250ae | 0x7250b1 | 1 | 1 |
| 9 | 0x7250b6 | 0x7250c7 | 3 | 1 |
| 10 | 0x7250f7 | 0x725103 | 3 | 2 |
| 11 | 0x725109 | 0x72510c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar1` | local | 1 |
| `puVar4` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735c80, 8) |
| call_arg | callee: (ram, 0x735d50, 8) |
| call_arg | callee: (ram, 0x735d70, 8) |
| call_arg | callee: (ram, 0x723240, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x7223d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000009f, 4) |
| global_write | addr: (unique, 0x100000a3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a7, 4) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| global_write | addr: (unique, 0x100000af, 4) |
| call_arg | callee: (ram, 0x7211f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00725040["FUN_00725040"]
    FUN_00726ad0_caller["FUN_00726ad0"]
    FUN_00726ad0_caller --> FUN_00725040
    FUN_00735c80_callee["FUN_00735c80"]
    FUN_00725040 -->|"call"| FUN_00735c80_callee
    FUN_00735d50_callee["FUN_00735d50"]
    FUN_00725040 -->|"call"| FUN_00735d50_callee
    FUN_00735d70_callee["FUN_00735d70"]
    FUN_00725040 -->|"call"| FUN_00735d70_callee
    FUN_00723240_callee["FUN_00723240"]
    FUN_00725040 -->|"call"| FUN_00723240_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00725040 -->|"call"| FUN_00420c40_callee
    FUN_007223d0_callee["FUN_007223d0"]
    FUN_00725040 -->|"call"| FUN_007223d0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_00725040 -->|"call"| FUN_00749dc0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_00725040 -->|"call"| FUN_007f05a0_callee
    FUN_007211f0_callee["FUN_007211f0"]
    FUN_00725040 -->|"call"| FUN_007211f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726ad0` | `—` | `0x726ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00735c80` | `—` | `0x735c80` | `0x72504b` | No | No |  |
| `FUN_00735d50` | `—` | `0x735d50` | `0x725055` | No | No |  |
| `FUN_00735d70` | `—` | `0x735d70` | `0x72505f` | No | No |  |
| `FUN_00723240` | `—` | `0x723240` | `0x725067` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x7250a5` | No | No |  |
| `FUN_007223d0` | `—` | `0x7223d0` | `0x7250b1` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x7250e6` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x7250ec` | No | No |  |
| `FUN_007211f0` | `—` | `0x7211f0` | `0x72510c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726ae4` | FUN_00726ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
