# Function: `FUN_004d9c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9c10` |
| **Signature** | `undefined FUN_004d9c10(void)` |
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
    BB0["Block 0\n0x4d9c10\n0x4d9c46"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9c10 | 0x4d9c46 | 0 | 0 |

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
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9c10["FUN_004d9c10"]
    FUN_004e13a0_caller["FUN_004e13a0"]
    FUN_004e13a0_caller --> FUN_004d9c10
    FUN_004fd8f0_caller["FUN_004fd8f0"]
    FUN_004fd8f0_caller --> FUN_004d9c10
    FUN_004db7c0_caller["FUN_004db7c0"]
    FUN_004db7c0_caller --> FUN_004d9c10
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004d9c10
    FUN_004dab60_caller["FUN_004dab60"]
    FUN_004dab60_caller --> FUN_004d9c10
    FUN_004e5920_caller["FUN_004e5920"]
    FUN_004e5920_caller --> FUN_004d9c10
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004d9c10
    FUN_00573330_caller["FUN_00573330"]
    FUN_00573330_caller --> FUN_004d9c10
    FUN_004e3a00_caller["FUN_004e3a00"]
    FUN_004e3a00_caller --> FUN_004d9c10
    FUN_004e9570_caller["FUN_004e9570"]
    FUN_004e9570_caller --> FUN_004d9c10
    FUN_004defe0_caller["FUN_004defe0"]
    FUN_004defe0_caller --> FUN_004d9c10
    FUN_004e17e0_caller["FUN_004e17e0"]
    FUN_004e17e0_caller --> FUN_004d9c10
    FUN_00501650_caller["FUN_00501650"]
    FUN_00501650_caller --> FUN_004d9c10
    FUN_004df210_caller["FUN_004df210"]
    FUN_004df210_caller --> FUN_004d9c10
    FUN_005b9ab0_caller["FUN_005b9ab0"]
    FUN_005b9ab0_caller --> FUN_004d9c10
    FUN_004ea270_caller["FUN_004ea270"]
    FUN_004ea270_caller --> FUN_004d9c10
    FUN_004da070_caller["FUN_004da070"]
    FUN_004da070_caller --> FUN_004d9c10
    _rand_callee["_rand"]
    FUN_004d9c10 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d9c10 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e13a0` | `—` | `0x4e13a0` |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `FUN_004db7c0` | `—` | `0x4db7c0` |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004dab60` | `—` | `0x4dab60` |
| `FUN_004e5920` | `—` | `0x4e5920` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_00573330` | `—` | `0x573330` |
| `FUN_004e3a00` | `—` | `0x4e3a00` |
| `FUN_004e9570` | `—` | `0x4e9570` |
| `FUN_004defe0` | `—` | `0x4defe0` |
| `FUN_004e17e0` | `—` | `0x4e17e0` |
| `FUN_00501650` | `—` | `0x501650` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_005b9ab0` | `—` | `0x5b9ab0` |
| `FUN_004ea270` | `—` | `0x4ea270` |
| `FUN_004da070` | `—` | `0x4da070` |
| `FUN_004f2c10` | `—` | `0x4f2c10` |
| `FUN_004f3250` | `—` | `0x4f3250` |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` |
| `FUN_004daa50` | `—` | `0x4daa50` |
| `FUN_004f92cf` | `—` | `0x4f92cf` |
| `FUN_004e8e40` | `—` | `0x4e8e40` |
| `FUN_004e18e0` | `—` | `0x4e18e0` |
| `FUN_005b98c0` | `—` | `0x5b98c0` |
| `FUN_004e1681` | `—` | `0x4e1681` |
| `FUN_00574350` | `—` | `0x574350` |
| `FUN_004f61e0` | `—` | `0x4f61e0` |
| `FUN_004e4760` | `—` | `0x4e4760` |
| `FUN_004f6427` | `—` | `0x4f6427` |
| `FUN_004e1cc0` | `—` | `0x4e1cc0` |
| `FUN_004ea675` | `—` | `0x4ea675` |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |
| `FUN_004e37b8` | `—` | `0x4e37b8` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_004e9cab` | `—` | `0x4e9cab` |
| `FUN_005b9390` | `—` | `0x5b9390` |
| `FUN_004e7f80` | `—` | `0x4e7f80` |
| `FUN_004e71e0` | `—` | `0x4e71e0` |
| `FUN_004f9710` | `—` | `0x4f9710` |
| `FUN_004f2cb7` | `—` | `0x4f2cb7` |
| `FUN_004e95e0` | `—` | `0x4e95e0` |
| `FUN_004e4a20` | `—` | `0x4e4a20` |
| `FUN_004e2350` | `—` | `0x4e2350` |
| `FUN_004d76c0` | `—` | `0x4d76c0` |
| `FUN_004e94c0` | `—` | `0x4e94c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x4d9c12` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d9c3d` | No | No |  |

## Reference Graph

**Incoming:** 88 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2d0b` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2db1` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2e45` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9d5d` | FUN_004e9cab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e37d0` | FUN_004e37b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8077` | FUN_004e7f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb502` | FUN_004eb3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573357` | FUN_00573330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9590` | FUN_004e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f328a` | FUN_004f3250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7745` | FUN_004d76c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea84d` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea291` | FUN_004ea270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e948a` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9497` | FUN_005b9390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea776` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea7e5` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e94f1` | FUN_004e94c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9950` | FUN_005b98c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e960b` | FUN_004e95e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9b1f` | FUN_005b9ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddf43` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddfef` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de096` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de18f` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4a81` | FUN_004e4a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5b78` | FUN_004e5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daa81` | FUN_004daa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dac12` | FUN_004dab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e728c` | FUN_004e71e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da0be` | FUN_004da070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da0c9` | FUN_004da070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f684c` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6ab0` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6b8b` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6cfa` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4764` | FUN_004e4760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dad14` | FUN_004dab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4defe4` | FUN_004defe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4deff8` | FUN_004defe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df017` | FUN_004defe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df02c` | FUN_004defe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df048` | FUN_004defe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df87f` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eceb7` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee277` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecf4e` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed4c1` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db824` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db854` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db895` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db8e4` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db904` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db94a` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db964` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee2b2` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee644` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e13df` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1721` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e175a` | FUN_004e1681 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e181c` | FUN_004e17e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1963` | FUN_004e18e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2dc3` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e23dd` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2421` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2442` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2472` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2493` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1eaa` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1f91` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1fa8` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1fbb` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1f34` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2c7e` | FUN_004f2c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f97c5` | FUN_004f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd778` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fde54` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574447` | FUN_00574350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9329` | FUN_004f92cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6248` | FUN_004f61e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5018b6` | FUN_00501650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecb37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3a79` | FUN_004e3a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3aa9` | FUN_004e3a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3ae9` | FUN_004e3a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3b79` | FUN_004e3a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3b8b` | FUN_004e3a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3c1c` | FUN_004e3a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
