# Function: `FUN_00409c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409c10` |
| **Signature** | `undefined FUN_00409c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x409c10\n0x409c36"]
    BB1["Block 1\n0x409c38\n0x409c3f"]
    BB2["Block 2\n0x409c54\n0x409c57"]
    BB3["Block 3\n0x409c59\n0x409c5f"]
    BB4["Block 4\n0x409c41\n0x409c45"]
    BB5["Block 5\n0x409c62\n0x409c63"]
    BB6["Block 6\n0x409c47\n0x409c53"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409c10 | 0x409c36 | 0 | 2 |
| 1 | 0x409c38 | 0x409c3f | 1 | 2 |
| 2 | 0x409c54 | 0x409c57 | 1 | 2 |
| 3 | 0x409c59 | 0x409c5f | 1 | 1 |
| 4 | 0x409c41 | 0x409c45 | 1 | 2 |
| 5 | 0x409c62 | 0x409c63 | 4 | 0 |
| 6 | 0x409c47 | 0x409c53 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409c10["FUN_00409c10"]
    FUN_006d1950_caller["FUN_006d1950"]
    FUN_006d1950_caller --> FUN_00409c10
    FUN_006f7900_caller["FUN_006f7900"]
    FUN_006f7900_caller --> FUN_00409c10
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> FUN_00409c10
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00409c10
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_00409c10
    FUN_0156c100_caller["FUN_0156c100"]
    FUN_0156c100_caller --> FUN_00409c10
    FUN_005a8120_caller["FUN_005a8120"]
    FUN_005a8120_caller --> FUN_00409c10
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_00409c10
    FUN_015703e0_caller["FUN_015703e0"]
    FUN_015703e0_caller --> FUN_00409c10
    FUN_004d5c10_caller["FUN_004d5c10"]
    FUN_004d5c10_caller --> FUN_00409c10
    FUN_015624d0_caller["FUN_015624d0"]
    FUN_015624d0_caller --> FUN_00409c10
    FUN_0056eb30_caller["FUN_0056eb30"]
    FUN_0056eb30_caller --> FUN_00409c10
    FUN_006119d0_caller["FUN_006119d0"]
    FUN_006119d0_caller --> FUN_00409c10
    FUN_01570230_caller["FUN_01570230"]
    FUN_01570230_caller --> FUN_00409c10
    FUN_0156ca30_caller["FUN_0156ca30"]
    FUN_0156ca30_caller --> FUN_00409c10
    FUN_0049b3c0_caller["FUN_0049b3c0"]
    FUN_0049b3c0_caller --> FUN_00409c10
    FUN_0056f330_caller["FUN_0056f330"]
    FUN_0056f330_caller --> FUN_00409c10
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_00409c10 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00409c10 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d1950` | `—` | `0x6d1950` |
| `FUN_006f7900` | `—` | `0x6f7900` |
| `FUN_0040b700` | `—` | `0x40b700` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_0156c100` | `—` | `0x156c100` |
| `FUN_005a8120` | `—` | `0x5a8120` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_015703e0` | `—` | `0x15703e0` |
| `FUN_004d5c10` | `—` | `0x4d5c10` |
| `FUN_015624d0` | `—` | `0x15624d0` |
| `FUN_0056eb30` | `—` | `0x56eb30` |
| `FUN_006119d0` | `—` | `0x6119d0` |
| `FUN_01570230` | `—` | `0x1570230` |
| `FUN_0156ca30` | `—` | `0x156ca30` |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |
| `FUN_0056f330` | `—` | `0x56f330` |
| `FUN_015623f0` | `—` | `0x15623f0` |
| `FUN_00438890` | `—` | `0x438890` |
| `FUN_0040a56a` | `—` | `0x40a56a` |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_00409c70` | `—` | `0x409c70` |
| `FUN_0040a2a0` | `—` | `0x40a2a0` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_006872c0` | `—` | `0x6872c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x409c4d` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x409c5a` | No | No |  |

## Reference Graph

**Incoming:** 106 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156c23b` | FUN_0156c100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c259` | FUN_0156c100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c269` | FUN_0156c100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c287` | FUN_0156c100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15624f7` | FUN_015624d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ca56` | FUN_0156ca30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ca6e` | FUN_0156ca30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ca9b` | FUN_0156ca30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cab3` | FUN_0156ca30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5cb2` | FUN_004d5c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f4bf` | FUN_0056f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0080` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a5ab` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a5c3` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a72c` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a743` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a815f` | FUN_005a8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8185` | FUN_005a8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8192` | FUN_005a8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a819e` | FUN_005a8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6119ee` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a08` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a26` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a3b` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a4f` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a69` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a83` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a9a` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1a2e` | FUN_006d1950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409c89` | FUN_00409c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a154` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15703fd` | FUN_015703e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570416` | FUN_015703e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570456` | FUN_015703e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x157046f` | FUN_015703e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562417` | FUN_015623f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b90d` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b442` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56eb53` | FUN_0056eb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a2f2` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a2fe` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a31a` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a325` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a341` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a34d` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a36a` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a376` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a392` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6874d0` | FUN_006872c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43882a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438834` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43883e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438848` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438852` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43885c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438866` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438870` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43887a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438ad6` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438ae0` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438aea` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438af4` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438afe` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b08` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b12` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b1c` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b26` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438d02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438d0c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438d16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438d20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438d2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438d34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438d3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438d48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c5df` | FUN_0156c5b0 | — | DATA | No | Yes |
| `0x40b742` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b758` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b797` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b7ad` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b7f8` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b802` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b821` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b87c` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b88b` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b895` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a2ad` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a2c9` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a2d5` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x157023d` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570259` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570265` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570282` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x157028e` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15702aa` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15702b5` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15702d1` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15702dd` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15702fa` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570306` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570322` | FUN_01570230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5701cb` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd7e1` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7d41` | FUN_006f7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b47d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49aa8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
