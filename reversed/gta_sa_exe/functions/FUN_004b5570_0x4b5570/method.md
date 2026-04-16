# Function: `FUN_004b5570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5570` |
| **Signature** | `undefined FUN_004b5570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5570\n0x4b5576"]
    BB1["Block 1\n0x4b5577\n0x4b5582"]
    BB2["Block 2\n0x4b5591\n0x4b559b"]
    BB3["Block 3\n0x4b559d\n0x4b55d1"]
    BB4["Block 4\n0x4b5584\n0x4b5588"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5570 | 0x4b5576 | 0 | 1 |
| 1 | 0x4b5577 | 0x4b5582 | 2 | 2 |
| 2 | 0x4b5591 | 0x4b559b | 1 | 2 |
| 3 | 0x4b559d | 0x4b55d1 | 1 | 0 |
| 4 | 0x4b5584 | 0x4b5588 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pbVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4014b5, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b5570["FUN_004b5570"]
    FUN_004b72f0_caller["FUN_004b72f0"]
    FUN_004b72f0_caller --> FUN_004b5570
    FUN_004b78b0_caller["FUN_004b78b0"]
    FUN_004b78b0_caller --> FUN_004b5570
    FUN_004b7740_caller["FUN_004b7740"]
    FUN_004b7740_caller --> FUN_004b5570
    FUN_004b6fb0_caller["FUN_004b6fb0"]
    FUN_004b6fb0_caller --> FUN_004b5570
    FUN_004b7100_caller["FUN_004b7100"]
    FUN_004b7100_caller --> FUN_004b5570
    FUN_004b6490_caller["FUN_004b6490"]
    FUN_004b6490_caller --> FUN_004b5570
    FUN_004b6d40_caller["FUN_004b6d40"]
    FUN_004b6d40_caller --> FUN_004b5570
    FUN_004b7590_caller["FUN_004b7590"]
    FUN_004b7590_caller --> FUN_004b5570
    FUN_004b7630_caller["FUN_004b7630"]
    FUN_004b7630_caller --> FUN_004b5570
    FUN_004b6e70_caller["FUN_004b6e70"]
    FUN_004b6e70_caller --> FUN_004b5570
    FUN_004b7ac0_caller["FUN_004b7ac0"]
    FUN_004b7ac0_caller --> FUN_004b5570
    FUN_004b7020_caller["FUN_004b7020"]
    FUN_004b7020_caller --> FUN_004b5570
    FUN_004b7a40_caller["FUN_004b7a40"]
    FUN_004b7a40_caller --> FUN_004b5570
    FUN_004b7440_caller["FUN_004b7440"]
    FUN_004b7440_caller --> FUN_004b5570
    FUN_004b79d0_caller["FUN_004b79d0"]
    FUN_004b79d0_caller --> FUN_004b5570
    FUN_004b6f40_caller["FUN_004b6f40"]
    FUN_004b6f40_caller --> FUN_004b5570
    FUN_004b6e30_caller["FUN_004b6e30"]
    FUN_004b6e30_caller --> FUN_004b5570
    FUN_004014b5_callee["FUN_004014b5"]
    FUN_004b5570 -->|"call"| FUN_004014b5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b72f0` | `—` | `0x4b72f0` |
| `FUN_004b78b0` | `—` | `0x4b78b0` |
| `FUN_004b7740` | `—` | `0x4b7740` |
| `FUN_004b6fb0` | `—` | `0x4b6fb0` |
| `FUN_004b7100` | `—` | `0x4b7100` |
| `FUN_004b6490` | `—` | `0x4b6490` |
| `FUN_004b6d40` | `—` | `0x4b6d40` |
| `FUN_004b7590` | `—` | `0x4b7590` |
| `FUN_004b7630` | `—` | `0x4b7630` |
| `FUN_004b6e70` | `—` | `0x4b6e70` |
| `FUN_004b7ac0` | `—` | `0x4b7ac0` |
| `FUN_004b7020` | `—` | `0x4b7020` |
| `FUN_004b7a40` | `—` | `0x4b7a40` |
| `FUN_004b7440` | `—` | `0x4b7440` |
| `FUN_004b79d0` | `—` | `0x4b79d0` |
| `FUN_004b6f40` | `—` | `0x4b6f40` |
| `FUN_004b6e30` | `—` | `0x4b6e30` |
| `FUN_004b73d0` | `—` | `0x4b73d0` |
| `FUN_004b7090` | `—` | `0x4b7090` |
| `FUN_004b7b30` | `—` | `0x4b7b30` |
| `FUN_004b7960` | `—` | `0x4b7960` |
| `FUN_004b7360` | `—` | `0x4b7360` |
| `FUN_004b6cc0` | `—` | `0x4b6cc0` |
| `FUN_004b74b0` | `—` | `0x4b74b0` |
| `FUN_004b6bc0` | `—` | `0x4b6bc0` |
| `FUN_004b7170` | `—` | `0x4b7170` |
| `FUN_004b7210` | `—` | `0x4b7210` |
| `FUN_004b7280` | `—` | `0x4b7280` |
| `FUN_004b6ee0` | `—` | `0x4b6ee0` |
| `FUN_004b5d40` | `—` | `0x4b5d40` |
| `FUN_004b6c40` | `—` | `0x4b6c40` |
| `FUN_004b7810` | `—` | `0x4b7810` |
| `FUN_004b7ba0` | `—` | `0x4b7ba0` |
| `FUN_004b5620` | `—` | `0x4b5620` |
| `FUN_004b6b20` | `—` | `0x4b6b20` |
| `FUN_004b77b0` | `—` | `0x4b77b0` |
| `FUN_004b7c10` | `—` | `0x4b7c10` |
| `FUN_004b6dc0` | `—` | `0x4b6dc0` |
| `FUN_004b7520` | `—` | `0x4b7520` |
| `FUN_004b7840` | `—` | `0x4b7840` |
| `FUN_004b76d0` | `—` | `0x4b76d0` |
| `FUN_004b7a70` | `—` | `0x4b7a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004014b5` | `—` | `0x4014b5` | `0x4b5588` | No | No |  |

## Reference Graph

**Incoming:** 45 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5626` | FUN_004b5620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5d5f` | FUN_004b5d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b64a1` | FUN_004b6490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6b40` | FUN_004b6b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6bdf` | FUN_004b6bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6c5f` | FUN_004b6c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6cdf` | FUN_004b6cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6d5f` | FUN_004b6d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6ddf` | FUN_004b6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6e39` | FUN_004b6e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6e8f` | FUN_004b6e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6f00` | FUN_004b6ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6f5f` | FUN_004b6f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6fcf` | FUN_004b6fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b703f` | FUN_004b7020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b70af` | FUN_004b7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b711f` | FUN_004b7100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b718f` | FUN_004b7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b722f` | FUN_004b7210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b729f` | FUN_004b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b730f` | FUN_004b72f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b737f` | FUN_004b7360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b73ef` | FUN_004b73d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b745f` | FUN_004b7440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b74cf` | FUN_004b74b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b753f` | FUN_004b7520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b75af` | FUN_004b7590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b764f` | FUN_004b7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b76ef` | FUN_004b76d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b775f` | FUN_004b7740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b77b9` | FUN_004b77b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7819` | FUN_004b7810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b785f` | FUN_004b7840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b78cf` | FUN_004b78b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b797f` | FUN_004b7960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b79ef` | FUN_004b79d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7a49` | FUN_004b7a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7a79` | FUN_004b7a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7adf` | FUN_004b7ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7b4f` | FUN_004b7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7bbf` | FUN_004b7ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7c2f` | FUN_004b7c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b71e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b76a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7926` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
