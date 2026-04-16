# Function: `FUN_004a9ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9ca0` |
| **Signature** | `undefined FUN_004a9ca0(void)` |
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
    BB0["Block 0\n0x4a9ca0\n0x4a9cb1"]
    BB1["Block 1\n0x4a9cb3\n0x4a9cb7"]
    BB2["Block 2\n0x4a9cba\n0x4a9ccc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9ca0 | 0x4a9cb1 | 0 | 2 |
| 1 | 0x4a9cb3 | 0x4a9cb7 | 1 | 1 |
| 2 | 0x4a9cba | 0x4a9ccc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9ca0["FUN_004a9ca0"]
    FUN_004a6550_caller["FUN_004a6550"]
    FUN_004a6550_caller --> FUN_004a9ca0
    FUN_004a4dc0_caller["FUN_004a4dc0"]
    FUN_004a4dc0_caller --> FUN_004a9ca0
    FUN_004a51b0_caller["FUN_004a51b0"]
    FUN_004a51b0_caller --> FUN_004a9ca0
    FUN_004a5cb0_caller["FUN_004a5cb0"]
    FUN_004a5cb0_caller --> FUN_004a9ca0
    FUN_004a67d0_caller["FUN_004a67d0"]
    FUN_004a67d0_caller --> FUN_004a9ca0
    FUN_004a60b0_caller["FUN_004a60b0"]
    FUN_004a60b0_caller --> FUN_004a9ca0
    FUN_004a6440_caller["FUN_004a6440"]
    FUN_004a6440_caller --> FUN_004a9ca0
    FUN_004a6a00_caller["FUN_004a6a00"]
    FUN_004a6a00_caller --> FUN_004a9ca0
    FUN_004a4d00_caller["FUN_004a4d00"]
    FUN_004a4d00_caller --> FUN_004a9ca0
    FUN_004a6630_caller["FUN_004a6630"]
    FUN_004a6630_caller --> FUN_004a9ca0
    FUN_004a18b0_caller["FUN_004a18b0"]
    FUN_004a18b0_caller --> FUN_004a9ca0
    FUN_004a4f50_caller["FUN_004a4f50"]
    FUN_004a4f50_caller --> FUN_004a9ca0
    FUN_005c05f0_caller["FUN_005c05f0"]
    FUN_005c05f0_caller --> FUN_004a9ca0
    FUN_004a6320_caller["FUN_004a6320"]
    FUN_004a6320_caller --> FUN_004a9ca0
    FUN_004a68e0_caller["FUN_004a68e0"]
    FUN_004a68e0_caller --> FUN_004a9ca0
    FUN_004a5a10_caller["FUN_004a5a10"]
    FUN_004a5a10_caller --> FUN_004a9ca0
    FUN_004a6220_caller["FUN_004a6220"]
    FUN_004a6220_caller --> FUN_004a9ca0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a6550` | `—` | `0x4a6550` |
| `FUN_004a4dc0` | `—` | `0x4a4dc0` |
| `FUN_004a51b0` | `—` | `0x4a51b0` |
| `FUN_004a5cb0` | `—` | `0x4a5cb0` |
| `FUN_004a67d0` | `—` | `0x4a67d0` |
| `FUN_004a60b0` | `—` | `0x4a60b0` |
| `FUN_004a6440` | `—` | `0x4a6440` |
| `FUN_004a6a00` | `—` | `0x4a6a00` |
| `FUN_004a4d00` | `—` | `0x4a4d00` |
| `FUN_004a6630` | `—` | `0x4a6630` |
| `FUN_004a18b0` | `—` | `0x4a18b0` |
| `FUN_004a4f50` | `—` | `0x4a4f50` |
| `FUN_005c05f0` | `—` | `0x5c05f0` |
| `FUN_004a6320` | `—` | `0x4a6320` |
| `FUN_004a68e0` | `—` | `0x4a68e0` |
| `FUN_004a5a10` | `—` | `0x4a5a10` |
| `FUN_004a6220` | `—` | `0x4a6220` |
| `FUN_004a5450` | `—` | `0x4a5450` |
| `FUN_004a5fa0` | `—` | `0x4a5fa0` |
| `FUN_004a5980` | `—` | `0x4a5980` |
| `FUN_004a50e0` | `—` | `0x4a50e0` |
| `FUN_004a5ea0` | `—` | `0x4a5ea0` |
| `FUN_004a5650` | `—` | `0x4a5650` |
| `FUN_005c0b70` | `—` | `0x5c0b70` |
| `FUN_004a4e90` | `—` | `0x4a4e90` |
| `FUN_005c2010` | `—` | `0x5c2010` |
| `FUN_004a4c20` | `—` | `0x4a4c20` |
| `FUN_004a1900` | `—` | `0x4a1900` |
| `FUN_004a57c0` | `—` | `0x4a57c0` |
| `FUN_004a5b20` | `—` | `0x4a5b20` |
| `FUN_004aa100` | `—` | `0x4aa100` |
| `FUN_004a5010` | `—` | `0x4a5010` |
| `FUN_004aa200` | `—` | `0x4aa200` |
| `FUN_004a7b00` | `—` | `0x4a7b00` |
| `FUN_004a5550` | `—` | `0x4a5550` |
| `FUN_004a5270` | `—` | `0x4a5270` |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a18bc` | FUN_004a18b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa10c` | FUN_004aa100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c083a` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a190c` | FUN_004a1900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa224` | FUN_004aa200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4c6b` | FUN_004a4c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4d4b` | FUN_004a4d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4e0b` | FUN_004a4dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4edb` | FUN_004a4e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4f9b` | FUN_004a4f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a505b` | FUN_004a5010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a512b` | FUN_004a50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a51fb` | FUN_004a51b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a52bb` | FUN_004a5270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a549b` | FUN_004a5450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a559b` | FUN_004a5550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a569b` | FUN_004a5650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a580b` | FUN_004a57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a59cb` | FUN_004a5980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5a5b` | FUN_004a5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5b6b` | FUN_004a5b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5cfb` | FUN_004a5cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5eeb` | FUN_004a5ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5feb` | FUN_004a5fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a60fb` | FUN_004a60b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a626b` | FUN_004a6220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a636b` | FUN_004a6320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a648b` | FUN_004a6440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a659b` | FUN_004a6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a667b` | FUN_004a6630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a681b` | FUN_004a67d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a692b` | FUN_004a68e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6a4b` | FUN_004a6a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c21dd` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0bd8` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7c59` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7cae` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7ce8` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7d22` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7d5c` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7f48` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7fc1` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7ffb` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8035` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a806f` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a80c2` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a80fc` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8136` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8170` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a81d4` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a820e` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8248` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8282` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a82d9` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8313` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8349` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7b71` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7bab` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7be5` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7c1f` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7db2` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7dec` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7e26` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7e60` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7e9a` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7ed4` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7f0e` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
