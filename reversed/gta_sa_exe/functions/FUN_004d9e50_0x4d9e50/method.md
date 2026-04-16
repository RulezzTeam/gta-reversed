# Function: `FUN_004d9e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9e50` |
| **Signature** | `undefined FUN_004d9e50(void)` |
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
    BB0["Block 0\n0x4d9e50\n0x4d9e5f"]
    BB1["Block 1\n0x4d9e6a\n0x4d9e70"]
    BB2["Block 2\n0x4d9e61\n0x4d9e69"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9e50 | 0x4d9e5f | 0 | 2 |
| 1 | 0x4d9e6a | 0x4d9e70 | 1 | 0 |
| 2 | 0x4d9e61 | 0x4d9e69 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9e50["FUN_004d9e50"]
    FUN_004fd8f0_caller["FUN_004fd8f0"]
    FUN_004fd8f0_caller --> FUN_004d9e50
    FUN_004e2ee0_caller["FUN_004e2ee0"]
    FUN_004e2ee0_caller --> FUN_004d9e50
    FUN_004fee20_caller["FUN_004fee20"]
    FUN_004fee20_caller --> FUN_004d9e50
    FUN_004f51f0_caller["FUN_004f51f0"]
    FUN_004f51f0_caller --> FUN_004d9e50
    FUN_004fe940_caller["FUN_004fe940"]
    FUN_004fe940_caller --> FUN_004d9e50
    FUN_00500040_caller["FUN_00500040"]
    FUN_00500040_caller --> FUN_004d9e50
    FUN_004fa7c0_caller["FUN_004fa7c0"]
    FUN_004fa7c0_caller --> FUN_004d9e50
    FUN_004ffdc0_caller["FUN_004ffdc0"]
    FUN_004ffdc0_caller --> FUN_004d9e50
    FUN_004f8940_caller["FUN_004f8940"]
    FUN_004f8940_caller --> FUN_004d9e50
    FUN_004fa0c0_caller["FUN_004fa0c0"]
    FUN_004fa0c0_caller --> FUN_004d9e50
    FUN_004fa3f0_caller["FUN_004fa3f0"]
    FUN_004fa3f0_caller --> FUN_004d9e50
    FUN_00500ab0_caller["FUN_00500ab0"]
    FUN_00500ab0_caller --> FUN_004d9e50
    FUN_004f8b00_caller["FUN_004f8b00"]
    FUN_004f8b00_caller --> FUN_004d9e50
    FUN_00500ce0_caller["FUN_00500ce0"]
    FUN_00500ce0_caller --> FUN_004d9e50
    FUN_004f53d0_caller["FUN_004f53d0"]
    FUN_004f53d0_caller --> FUN_004d9e50
    FUN_00501270_caller["FUN_00501270"]
    FUN_00501270_caller --> FUN_004d9e50
    FUN_004f6427_caller["FUN_004f6427"]
    FUN_004f6427_caller --> FUN_004d9e50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `FUN_004e2ee0` | `—` | `0x4e2ee0` |
| `FUN_004fee20` | `—` | `0x4fee20` |
| `FUN_004f51f0` | `—` | `0x4f51f0` |
| `FUN_004fe940` | `—` | `0x4fe940` |
| `FUN_00500040` | `—` | `0x500040` |
| `FUN_004fa7c0` | `—` | `0x4fa7c0` |
| `FUN_004ffdc0` | `—` | `0x4ffdc0` |
| `FUN_004f8940` | `—` | `0x4f8940` |
| `FUN_004fa0c0` | `—` | `0x4fa0c0` |
| `FUN_004fa3f0` | `—` | `0x4fa3f0` |
| `FUN_00500ab0` | `—` | `0x500ab0` |
| `FUN_004f8b00` | `—` | `0x4f8b00` |
| `FUN_00500ce0` | `—` | `0x500ce0` |
| `FUN_004f53d0` | `—` | `0x4f53d0` |
| `FUN_00501270` | `—` | `0x501270` |
| `FUN_004f6427` | `—` | `0x4f6427` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_004fdfd0` | `—` | `0x4fdfd0` |
| `FUN_004ff320` | `—` | `0x4ff320` |
| `FUN_004f6150` | `—` | `0x4f6150` |
| `FUN_004ff900` | `—` | `0x4ff900` |
| `FUN_004d8990` | `—` | `0x4d8990` |
| `FUN_004f8f10` | `—` | `0x4f8f10` |
| `FUN_004f8df0` | `—` | `0x4f8df0` |
| `FUN_00500710` | `—` | `0x500710` |
| `FUN_004faa80` | `—` | `0x4faa80` |
| `FUN_004ff7c0` | `—` | `0x4ff7c0` |
| `FUN_004fb260` | `—` | `0x4fb260` |
| `FUN_004fe420` | `—` | `0x4fe420` |

## Reference Graph

**Incoming:** 82 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8d4c` | FUN_004d8990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f61cc` | FUN_004f6150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6779` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f528f` | FUN_004f51f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f52bd` | FUN_004f51f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd4ca` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd4fc` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd516` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd5be` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd5ce` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd5e3` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdbd2` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdc04` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdc1e` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdcc6` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdcd6` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdceb` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe23e` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe378` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe388` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe39d` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe643` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe675` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe68f` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe876` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe886` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe89b` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4feb29` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4feb5b` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4feb75` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fed50` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fed60` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fed75` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fefec` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff01e` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff038` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff1ad` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff1bd` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff1d2` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff216` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff248` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff569` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff59b` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff5b5` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff6f3` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff707` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff720` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff87f` | FUN_004ff7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f547b` | FUN_004f53d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5499` | FUN_004f53d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3035` | FUN_004e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3218` | FUN_004e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa122` | FUN_004fa0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa13a` | FUN_004fa0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa5c2` | FUN_004fa3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5009b0` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500c9e` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8d0e` | FUN_004f8b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9248` | FUN_004f8f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffef6` | FUN_004ffdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fff91` | FUN_004ffdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50016c` | FUN_00500040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500207` | FUN_00500040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8ed2` | FUN_004f8df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500d53` | FUN_00500ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffb97` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffbca` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffc1a` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8ab8` | FUN_004f8940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb395` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb3bb` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb3fe` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb425` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb467` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb48e` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb4d1` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb4f7` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb539` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb55d` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fac4a` | FUN_004faa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa98b` | FUN_004fa7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50140b` | FUN_00501270 | — | UNCONDITIONAL_CALL | Yes | Yes |
