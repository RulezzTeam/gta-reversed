# Function: `FUN_006935c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6935c0` |
| **Signature** | `undefined FUN_006935c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6935c0\n0x6935cd"]
    BB1["Block 1\n0x6935cf\n0x6935d5"]
    BB2["Block 2\n0x6935d8\n0x6935db"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6935c0 | 0x6935cd | 0 | 2 |
| 1 | 0x6935cf | 0x6935d5 | 1 | 1 |
| 2 | 0x6935d8 | 0x6935db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6935e0, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006935c0["FUN_006935c0"]
    thunk_FUN_00691630_callee["thunk_FUN_00691630"]
    FUN_006935c0 -->|"call"| thunk_FUN_00691630_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_006935c0 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00691630` | `—` | `0x6935e0` | `0x6935c3` | No | Yes | FUN_00691630 |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x6935d0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870b74` | — | — | DATA | No | Yes |
