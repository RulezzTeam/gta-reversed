# Function: `FUN_006960b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6960b0` |
| **Signature** | `undefined FUN_006960b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6960b0\n0x696114"]
    BB1["Block 1\n0x696145\n0x696155"]
    BB2["Block 2\n0x696116\n0x696142"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6960b0 | 0x696114 | 0 | 2 |
| 1 | 0x696145 | 0x696155 | 1 | 0 |
| 2 | 0x696116 | 0x696142 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apvStack_18` | local | 4 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `ppvStack_24` | local | 4 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 4 |
| `uStack_10` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63ce00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006960b0["FUN_006960b0"]
    None_callee[""]
    FUN_006960b0 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006960b0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063ce00_callee["FUN_0063ce00"]
    FUN_006960b0 -->|"call"| FUN_0063ce00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6960df` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6960fd` | No | No |  |
| `FUN_0063ce00` | `—` | `0x63ce00` | `0x69612f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870d14` | — | — | DATA | No | Yes |
