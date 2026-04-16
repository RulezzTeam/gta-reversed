# Function: `FUN_006eb690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eb690` |
| **Signature** | `undefined FUN_006eb690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb690\n0x6eb6be"]
    BB1["Block 1\n0x6eb6e1\n0x6eb6e9"]
    BB2["Block 2\n0x6eb6c0\n0x6eb6c6"]
    BB3["Block 3\n0x6eb6c8\n0x6eb6d9"]
    BB4["Block 4\n0x6eb6db\n0x6eb6e9"]
    BB5["Block 5\n0x6eb6ea\n0x6eb70c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eb690 | 0x6eb6be | 0 | 2 |
| 1 | 0x6eb6e1 | 0x6eb6e9 | 1 | 0 |
| 2 | 0x6eb6c0 | 0x6eb6c6 | 1 | 2 |
| 3 | 0x6eb6c8 | 0x6eb6d9 | 1 | 2 |
| 4 | 0x6eb6db | 0x6eb6e9 | 1 | 0 |
| 5 | 0x6eb6ea | 0x6eb70c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_4 | float * |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e8580, 8) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e81e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006eb690["FUN_006eb690"]
    FUN_006a3bd0_caller["FUN_006a3bd0"]
    FUN_006a3bd0_caller --> FUN_006eb690
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_006eb690
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_006eb690
    FUN_0051d470_caller["FUN_0051d470"]
    FUN_0051d470_caller --> FUN_006eb690
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_006eb690
    FUN_0050b830_caller["FUN_0050b830"]
    FUN_0050b830_caller --> FUN_006eb690
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_006eb690
    FUN_005f2f70_caller["FUN_005f2f70"]
    FUN_005f2f70_caller --> FUN_006eb690
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_006eb690
    FUN_004a21d0_caller["FUN_004a21d0"]
    FUN_004a21d0_caller --> FUN_006eb690
    FUN_006de240_caller["FUN_006de240"]
    FUN_006de240_caller --> FUN_006eb690
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> FUN_006eb690
    FUN_006e4670_caller["FUN_006e4670"]
    FUN_006e4670_caller --> FUN_006eb690
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_006eb690
    FUN_005e5380_caller["FUN_005e5380"]
    FUN_005e5380_caller --> FUN_006eb690
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_006eb690
    FUN_0073af18_caller["FUN_0073af18"]
    FUN_0073af18_caller --> FUN_006eb690
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_006eb690 -->|"call"| FUN_006e8580_callee
    FUN_006e81e0_callee["FUN_006e81e0"]
    FUN_006eb690 -->|"call"| FUN_006e81e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_0051d470` | `—` | `0x51d470` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_0050b830` | `—` | `0x50b830` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_005f2f70` | `—` | `0x5f2f70` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_004a21d0` | `—` | `0x4a21d0` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_005e5380` | `—` | `0x5e5380` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0073af18` | `—` | `0x73af18` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_005128db` | `—` | `0x5128db` |
| `FUN_006c3030` | `—` | `0x6c3030` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_006c2810` | `—` | `0x6c2810` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_00512b10` | `—` | `0x512b10` |
| `FUN_0068a1d0` | `—` | `0x68a1d0` |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` |
| `FUN_006c28c0` | `—` | `0x6c28c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x6eb6b4` | No | No |  |
| `FUN_006e81e0` | `—` | `0x6e81e0` | `0x6eb6fc` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52ccd2` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516d0b` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b859` | FUN_0050b830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5128f7` | FUN_005128db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d5eb` | FUN_0051d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518426` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512d59` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3c3a` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3cbe` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3114` | FUN_005f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2210` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e56ce` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3f2a` | FUN_006c3ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2860` | FUN_006c2810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689ae3` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de4e0` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de543` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de9bd` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0766` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc5ab` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c306f` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2913` | FUN_006c28c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689c93` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b16d` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a22db` | FUN_004a21d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f656` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a5aa` | FUN_0068a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a46a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6893f2` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689416` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476ea7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480063` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4316fc` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458359` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4584aa` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458616` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458668` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4e0e` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
