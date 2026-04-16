# Function: `FUN_0059efe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59efe0` |
| **Signature** | `undefined FUN_0059efe0(void)` |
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
    BB0["Block 0\n0x59efe0\n0x59efed"]
    BB1["Block 1\n0x59efef\n0x59eff5"]
    BB2["Block 2\n0x59eff8\n0x59effb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59efe0 | 0x59efed | 0 | 2 |
| 1 | 0x59efef | 0x59eff5 | 1 | 1 |
| 2 | 0x59eff8 | 0x59effb | 2 | 0 |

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
| call_arg | callee: (ram, 0x59f000, 8) |
| call_arg | callee: (ram, 0x5a1f20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059efe0["FUN_0059efe0"]
    thunk_FUN_0059f660_callee["thunk_FUN_0059f660"]
    FUN_0059efe0 -->|"call"| thunk_FUN_0059f660_callee
    FUN_005a1f20_callee["FUN_005a1f20"]
    FUN_0059efe0 -->|"call"| FUN_005a1f20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0059f660` | `—` | `0x59f000` | `0x59efe3` | No | Yes | FUN_0059f660 |
| `FUN_005a1f20` | `—` | `0x5a1f20` | `0x59eff0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866ee0` | — | — | DATA | No | Yes |
