# Function: `FUN_00572800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572800` |
| **Signature** | `undefined FUN_00572800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x572800\n0x572828"]
    BB1["Block 1\n0x57282a\n0x572831"]
    BB2["Block 2\n0x572833\n0x572847"]
    BB3["Block 3\n0x572849\n0x572895"]
    BB4["Block 4\n0x572896\n0x572899"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572800 | 0x572828 | 0 | 2 |
| 1 | 0x57282a | 0x572831 | 1 | 2 |
| 2 | 0x572833 | 0x572847 | 1 | 2 |
| 3 | 0x572849 | 0x572895 | 1 | 1 |
| 4 | 0x572896 | 0x572899 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x572300, 8) |
| call_arg | callee: (ram, 0x572130, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00572800["FUN_00572800"]
    FUN_00572d10_caller["FUN_00572d10"]
    FUN_00572d10_caller --> FUN_00572800
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00572800 -->|"call"| FUN_0056e010_callee
    FUN_00572300_callee["FUN_00572300"]
    FUN_00572800 -->|"call"| FUN_00572300_callee
    FUN_00572130_callee["FUN_00572130"]
    FUN_00572800 -->|"call"| FUN_00572130_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00572800 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00572800 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00572d10` | `—` | `0x572d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x57280a` | No | No |  |
| `FUN_00572300` | `—` | `0x572300` | `0x572814` | No | No |  |
| `FUN_00572130` | `—` | `0x572130` | `0x57283d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57285a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572879` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x572d54` | FUN_00572d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
