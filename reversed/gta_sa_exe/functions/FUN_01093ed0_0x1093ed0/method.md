# Function: `FUN_01093ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093ed0` |
| **Signature** | `undefined FUN_01093ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1093ed0\n0x1093edb"]
    BB1["Block 1\n0x1093ee4\n0x1093f04"]
    BB2["Block 2\n0x1093f06\n0x1093f09"]
    BB3["Block 3\n0x1093f0f\n0x1093f0f"]
    BB4["Block 4\n0x1093edd\n0x1093ee2"]
    BB5["Block 5\n0x1093f11\n0x1093f14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093ed0 | 0x1093edb | 0 | 2 |
| 1 | 0x1093ee4 | 0x1093f04 | 1 | 2 |
| 2 | 0x1093f06 | 0x1093f09 | 1 | 1 |
| 3 | 0x1093f0f | 0x1093f0f | 2 | 1 |
| 4 | 0x1093edd | 0x1093ee2 | 1 | 1 |
| 5 | 0x1093f11 | 0x1093f14 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x10948a0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093ed0["FUN_01093ed0"]
    FUN_010948a0_callee["FUN_010948a0"]
    FUN_01093ed0 -->|"call"| FUN_010948a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948a0` | `—` | `0x10948a0` | `0x1093efa` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153cec4` | — | — | DATA | No | Yes |
| `0x153fb00` | — | — | DATA | No | Yes |
| `0x153fb80` | — | — | DATA | No | Yes |
