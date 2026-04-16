# Function: `FUN_005d84c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d84c0` |
| **Signature** | `undefined FUN_005d84c0(void)` |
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
    BB0["Block 0\n0x5d84c0\n0x5d8500"]
    BB1["Block 1\n0x5d8508\n0x5d850b"]
    BB2["Block 2\n0x5d8502\n0x5d8506"]
    BB3["Block 3\n0x5d850c\n0x5d858e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d84c0 | 0x5d8500 | 0 | 2 |
| 1 | 0x5d8508 | 0x5d850b | 1 | 1 |
| 2 | 0x5d8502 | 0x5d8506 | 1 | 1 |
| 3 | 0x5d850c | 0x5d858e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar5` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar6` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d84c0["FUN_005d84c0"]
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_005d84c0 -->|"call"| FUN_007f0990_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d84c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d84c0 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x5d850c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d853b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d8568` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9bb5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
