# Function: `FUN_007b752f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b752f` |
| **Signature** | `undefined FUN_007b752f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7b752f\n0x7b7597"]
    BB1["Block 1\n0x7b75cf\n0x7b75cf"]
    BB2["Block 2\n0x7b7599\n0x7b75cd"]
    BB3["Block 3\n0x7b75d6\n0x7b75da"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b752f | 0x7b7597 | 0 | 2 |
| 1 | 0x7b75cf | 0x7b75cf | 1 | 1 |
| 2 | 0x7b7599 | 0x7b75cd | 1 | 1 |
| 3 | 0x7b75d6 | 0x7b75da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar3` | local | 1 |
| `auVar4` | local | 1 |
| `auVar5` | local | 2 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 2 |
| `fVar13` | local | 2 |
| `fVar14` | local | 1 |
| `fVar2` | local | 1 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `in_XMM6_Dc` | local | 1 |
| `in_XMM6_Dd` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | float * |
| parameter | param_1 | undefined8 * |
| parameter | param_4 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000094, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b752f["FUN_007b752f"]
    None_callee[""]
    FUN_007b752f -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa4, 4)` | `—` | `(const, 0xa4, 4)` | `0x7b7599` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac4c7` | FUN_007ac441 | — | DATA | No | Yes |
| `0x7ac668` | FUN_007ac5e2 | — | DATA | No | Yes |
