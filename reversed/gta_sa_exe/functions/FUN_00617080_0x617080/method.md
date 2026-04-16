# Function: `FUN_00617080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617080` |
| **Signature** | `undefined FUN_00617080(void)` |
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
    BB0["Block 0\n0x617080\n0x617134"]
    BB1["Block 1\n0x617136\n0x617141"]
    BB2["Block 2\n0x617143\n0x617189"]
    BB3["Block 3\n0x61718c\n0x6171ee"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617080 | 0x617134 | 0 | 2 |
| 1 | 0x617136 | 0x617141 | 1 | 2 |
| 2 | 0x617143 | 0x617189 | 1 | 0 |
| 3 | 0x61718c | 0x6171ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 2 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 6 |
| `fVar14` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617080["FUN_00617080"]
    FUN_006175d0_caller["FUN_006175d0"]
    FUN_006175d0_caller --> FUN_00617080
    FUN_00617650_caller["FUN_00617650"]
    FUN_00617650_caller --> FUN_00617080
    None_callee[""]
    FUN_00617080 -->|"call"| None_callee
    None_callee[""]
    FUN_00617080 -->|"call"| None_callee
    None_callee[""]
    FUN_00617080 -->|"call"| None_callee
    None_callee[""]
    FUN_00617080 -->|"call"| None_callee
    None_callee[""]
    FUN_00617080 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006175d0` | `—` | `0x6175d0` |
| `FUN_00617650` | `—` | `0x617650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x617118` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x617159` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x617175` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6171be` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6171da` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x617660` | FUN_00617650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6175e8` | FUN_006175d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
