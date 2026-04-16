# Function: `FUN_007b9128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9128` |
| **Signature** | `undefined FUN_007b9128(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9128\n0x7b913b"]
    BB1["Block 1\n0x7b913d\n0x7b914c"]
    BB2["Block 2\n0x7b914f\n0x7b9173"]
    BB3["Block 3\n0x7b9175\n0x7b9184"]
    BB4["Block 4\n0x7b9187\n0x7b918c"]
    BB5["Block 5\n0x7b9193\n0x7b91bf"]
    BB6["Block 6\n0x7b91c1\n0x7b91c1"]
    BB7["Block 7\n0x7b91c3\n0x7b91ee"]
    BB8["Block 8\n0x7b91f0\n0x7b91f7"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9128 | 0x7b913b | 0 | 2 |
| 1 | 0x7b913d | 0x7b914c | 1 | 1 |
| 2 | 0x7b914f | 0x7b9173 | 2 | 2 |
| 3 | 0x7b9175 | 0x7b9184 | 1 | 1 |
| 4 | 0x7b9187 | 0x7b918c | 2 | 2 |
| 5 | 0x7b9193 | 0x7b91bf | 2 | 2 |
| 6 | 0x7b91c1 | 0x7b91c1 | 1 | 1 |
| 7 | 0x7b91c3 | 0x7b91ee | 2 | 2 |
| 8 | 0x7b91f0 | 0x7b91f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 1 |
| `in_XMM3_Qa` | local | 3 |
| `in_XMM3_Qb` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |
| `uVar6` | local | 4 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b9037, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b9128["FUN_007b9128"]
    FUN_007b9037_callee["FUN_007b9037"]
    FUN_007b9128 -->|"call"| FUN_007b9037_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b9037` | `—` | `0x7b9037` | `0x7b9159` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac6e9` | FUN_007ac5e2 | — | DATA | No | Yes |
