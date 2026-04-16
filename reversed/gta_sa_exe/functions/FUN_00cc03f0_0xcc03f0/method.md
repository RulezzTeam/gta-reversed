# Function: `FUN_00cc03f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc03f0` |
| **Signature** | `undefined FUN_00cc03f0(void)` |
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
    BB0["Block 0\n0xcc03f0\n0xcc0416"]
    BB1["Block 1\n0xcc0418\n0xcc042f"]
    BB2["Block 2\n0xcc043f\n0xcc0449"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc03f0 | 0xcc0416 | 0 | 2 |
| 1 | 0xcc0418 | 0xcc042f | 1 | 1 |
| 2 | 0xcc043f | 0xcc0449 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1301874, 4) |
| call_arg | callee: (ram, 0xcc4240, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc03f0["FUN_00cc03f0"]
    None_callee[""]
    FUN_00cc03f0 --->|"indirect"| None_callee
    FUN_00cc4240_callee["FUN_00cc4240"]
    FUN_00cc03f0 -->|"call"| FUN_00cc4240_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301874, 4)` | `—` | `(ram, 0x1301874, 4)` | `0xcc0402` | Yes | No |  |
| `FUN_00cc4240` | `—` | `0xcc4240` | `0xcc0420` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbec43` | FUN_00cbe630 | — | DATA | No | Yes |
