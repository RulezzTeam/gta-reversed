# Function: `FUN_0041bd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41bd90` |
| **Signature** | `undefined FUN_0041bd90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41bd90\n0x41bdb3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41bd90 | 0x41bdb3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0041bd90["FUN_0041bd90"]
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_0041bd90
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_0041bd90
    FUN_0072a9a0_caller["FUN_0072a9a0"]
    FUN_0072a9a0_caller --> FUN_0041bd90
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0041bd90
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_0041bd90
    FUN_004df210_caller["FUN_004df210"]
    FUN_004df210_caller --> FUN_0041bd90
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_0041bd90
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_0041bd90
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_0041bd90
    FUN_006b1480_caller["FUN_006b1480"]
    FUN_006b1480_caller --> FUN_0041bd90
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0041bd90
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_0041bd90
    FUN_006428c0_caller["FUN_006428c0"]
    FUN_006428c0_caller --> FUN_0041bd90
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_0041bd90
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_0041bd90
    FUN_006de240_caller["FUN_006de240"]
    FUN_006de240_caller --> FUN_0041bd90
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_0041bd90
    _rand_callee["_rand"]
    FUN_0041bd90 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_006b1480` | `—` | `0x6b1480` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_006428c0` | `—` | `0x6428c0` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_006a7090` | `—` | `0x6a7090` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_004b0020` | `—` | `0x4b0020` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_00712330` | `—` | `0x712330` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_006d2d50` | `—` | `0x6d2d50` |
| `FUN_004341c0` | `—` | `0x4341c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x41bd91` | No | No |  |

## Reference Graph

**Incoming:** 82 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bdd2b` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdd4b` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bea05` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bea25` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c089f` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c08b6` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0f59` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b00a2` | FUN_004b0020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b01cb` | FUN_004b0020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df395` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df3a8` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ffed` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b154a` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b130` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614a51` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61517e` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615189` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61559c` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6156bc` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6156f0` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642949` | FUN_006428c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a735d` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7370` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7380` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7393` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a73ae` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a73c1` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a73d1` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a73e4` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a73fb` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e743a` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7451` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de455` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dee0a` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df04a` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df26d` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df28b` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df2c3` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2eba` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2f37` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd2e0` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd4bc` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd4f8` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd529` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd5fc` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd638` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd669` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c12b` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c14b` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547601` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f818` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a234` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666f0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a337c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a33c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bebdf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bec3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7794` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e39b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4306e8` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43071b` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4307a3` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4307e1` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43082d` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431d53` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431d6d` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444ea7` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b255` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b26c` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b280` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434209` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4966` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712417` | FUN_00712330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712437` | FUN_00712330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712450` | FUN_00712330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71664b` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716662` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716679` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72abc4` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73772e` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737741` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737770` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
