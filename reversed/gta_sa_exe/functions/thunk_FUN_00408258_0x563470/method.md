# Function: `thunk_FUN_00408258`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563470` |
| **Signature** | `undefined thunk_FUN_00408258(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00408258` @ `0x408258` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x408258\n0x563470"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408258 | 0x563470 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563475, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00408258["thunk_FUN_00408258"]
    FUN_00605a30_caller["FUN_00605a30"]
    FUN_00605a30_caller --> thunk_FUN_00408258
    FUN_00566510_caller["FUN_00566510"]
    FUN_00566510_caller --> thunk_FUN_00408258
    FUN_0067fd36_caller["FUN_0067fd36"]
    FUN_0067fd36_caller --> thunk_FUN_00408258
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> thunk_FUN_00408258
    FUN_005ffa20_caller["FUN_005ffa20"]
    FUN_005ffa20_caller --> thunk_FUN_00408258
    FUN_00569240_caller["FUN_00569240"]
    FUN_00569240_caller --> thunk_FUN_00408258
    FUN_00569e20_caller["FUN_00569e20"]
    FUN_00569e20_caller --> thunk_FUN_00408258
    FUN_00568dd0_caller["FUN_00568dd0"]
    FUN_00568dd0_caller --> thunk_FUN_00408258
    FUN_01570050_caller["FUN_01570050"]
    FUN_01570050_caller --> thunk_FUN_00408258
    FUN_006b4200_caller["FUN_006b4200"]
    FUN_006b4200_caller --> thunk_FUN_00408258
    FUN_0040c520_caller["FUN_0040c520"]
    FUN_0040c520_caller --> thunk_FUN_00408258
    FUN_00554fe0_caller["FUN_00554fe0"]
    FUN_00554fe0_caller --> thunk_FUN_00408258
    FUN_0056ba00_caller["FUN_0056ba00"]
    FUN_0056ba00_caller --> thunk_FUN_00408258
    FUN_00566a60_caller["FUN_00566a60"]
    FUN_00566a60_caller --> thunk_FUN_00408258
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> thunk_FUN_00408258
    FUN_00564c70_caller["FUN_00564c70"]
    FUN_00564c70_caller --> thunk_FUN_00408258
    FUN_0054dab0_caller["FUN_0054dab0"]
    FUN_0054dab0_caller --> thunk_FUN_00408258
    FUN_00563475_callee["FUN_00563475"]
    thunk_FUN_00408258 -->|"call"| FUN_00563475_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00605a30` | `—` | `0x605a30` |
| `FUN_00566510` | `—` | `0x566510` |
| `FUN_0067fd36` | `—` | `0x67fd36` |
| `FUN_0041ac40` | `—` | `0x41ac40` |
| `FUN_005ffa20` | `—` | `0x5ffa20` |
| `FUN_00569240` | `—` | `0x569240` |
| `FUN_00569e20` | `—` | `0x569e20` |
| `FUN_00568dd0` | `—` | `0x568dd0` |
| `FUN_01570050` | `—` | `0x1570050` |
| `FUN_006b4200` | `—` | `0x6b4200` |
| `FUN_0040c520` | `—` | `0x40c520` |
| `FUN_00554fe0` | `—` | `0x554fe0` |
| `FUN_0056ba00` | `—` | `0x56ba00` |
| `FUN_00566a60` | `—` | `0x566a60` |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_00564c70` | `—` | `0x564c70` |
| `FUN_0054dab0` | `—` | `0x54dab0` |
| `FUN_00711760` | `—` | `0x711760` |
| `FUN_0040d3f8` | `—` | `0x40d3f8` |
| `FUN_0042ce40` | `—` | `0x42ce40` |
| `FUN_0054db10` | `—` | `0x54db10` |
| `FUN_00564ed0` | `—` | `0x564ed0` |
| `FUN_00568b80` | `—` | `0x568b80` |
| `FUN_004325c0` | `—` | `0x4325c0` |
| `FUN_0040d7c0` | `—` | `0x40d7c0` |
| `FUN_006b45e0` | `—` | `0x6b45e0` |
| `FUN_006186d0` | `—` | `0x6186d0` |
| `FUN_0054d920` | `—` | `0x54d920` |
| `FUN_0056a490` | `—` | `0x56a490` |
| `FUN_00554c60` | `—` | `0x554c60` |
| `FUN_0070b730` | `—` | `0x70b730` |
| `FUN_00564a20` | `—` | `0x564a20` |
| `FUN_00555960` | `—` | `0x555960` |
| `FUN_006997e0` | `—` | `0x6997e0` |
| `FUN_005dc510` | `—` | `0x5dc510` |
| `FUN_005693f0` | `—` | `0x5693f0` |
| `FUN_005674ec` | `—` | `0x5674ec` |
| `FUN_00568ff0` | `—` | `0x568ff0` |
| `FUN_0056dbd0` | `—` | `0x56dbd0` |
| `FUN_006cd090` | `—` | `0x6cd090` |
| `FUN_006e2e50` | `—` | `0x6e2e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563475` | `—` | `0x563475` | `0x40825d` | No | No |  |

## Reference Graph

**Incoming:** 49 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40d91d` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40daa9` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dbc4` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dd6a` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40def5` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d5d1` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ae4d` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5674f7` | FUN_005674ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568c35` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5692e6` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a4a7` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ba17` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ed9` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564ad5` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4013a2` | FUN_0040139b | — | READ | No | Yes |
| `0x67fed9` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d9ca` | FUN_0054d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b900` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554d38` | FUN_00554c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555a27` | FUN_00555960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffc49` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568e76` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dacc` | FUN_0054dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dcf5` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570062` | FUN_01570050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566543` | FUN_00566510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605d3e` | FUN_00605a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b43ad` | FUN_006b4200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699c92` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4789` | FUN_006b45e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d00a` | FUN_0042ce40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ac31` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4345cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3121` | FUN_006e2e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f67bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564d25` | FUN_00564c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5694a5` | FUN_005693f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc737` | FUN_005dc510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569096` | FUN_00568ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564f5b` | FUN_00564ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4327b6` | FUN_004325c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566b3e` | FUN_00566a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c5f7` | FUN_0040c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5550c0` | FUN_00554fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ddba` | FUN_0056dbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6186ec` | FUN_006186d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd24a` | FUN_006cd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711acb` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4538a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x408258` | FUN_00408258 | thunk_FUN_00408258 | — | UNCONDITIONAL_JUMP | No | Yes |
