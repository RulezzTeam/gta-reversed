# Function: `FUN_005e6580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e6580` |
| **Signature** | `undefined FUN_005e6580(void)` |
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
    BB0["Block 0\n0x5e6580\n0x5e6597"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e6580 | 0x5e6597 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e6580["FUN_005e6580"]
    FUN_005fde30_caller["FUN_005fde30"]
    FUN_005fde30_caller --> FUN_005e6580
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_005e6580
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_005e6580
    FUN_00513e4d_caller["FUN_00513e4d"]
    FUN_00513e4d_caller --> FUN_005e6580
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_005e6580
    FUN_00621512_caller["FUN_00621512"]
    FUN_00621512_caller --> FUN_005e6580
    FUN_0062e0a0_caller["FUN_0062e0a0"]
    FUN_0062e0a0_caller --> FUN_005e6580
    FUN_00692610_caller["FUN_00692610"]
    FUN_00692610_caller --> FUN_005e6580
    FUN_005893b0_caller["FUN_005893b0"]
    FUN_005893b0_caller --> FUN_005e6580
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_005e6580
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_005e6580
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_005e6580
    FUN_00609cd0_caller["FUN_00609cd0"]
    FUN_00609cd0_caller --> FUN_005e6580
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_005e6580
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_005e6580
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> FUN_005e6580
    FUN_00732f30_caller["FUN_00732f30"]
    FUN_00732f30_caller --> FUN_005e6580
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_005e6580 -->|"call"| FUN_005e3b60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fde30` | `—` | `0x5fde30` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_00513e4d` | `—` | `0x513e4d` |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_00621512` | `—` | `0x621512` |
| `FUN_0062e0a0` | `—` | `0x62e0a0` |
| `FUN_00692610` | `—` | `0x692610` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00609cd0` | `—` | `0x609cd0` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_006098f0` | `—` | `0x6098f0` |
| `FUN_00732f30` | `—` | `0x732f30` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_00628c80` | `—` | `0x628c80` |
| `FUN_00517500` | `—` | `0x517500` |
| `FUN_0060b460` | `—` | `0x60b460` |
| `FUN_00742cf0` | `—` | `0x742cf0` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_00624ed0` | `—` | `0x624ed0` |
| `FUN_00628da0` | `—` | `0x628da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x5e6592` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x517691` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519a6f` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a3d8` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513e7a` | FUN_00513e4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b59b` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b4cc` | FUN_0060b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5893d3` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609ce5` | FUN_00609cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621520` | FUN_00621512 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624eec` | FUN_00624ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628d41` | FUN_00628c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628ef0` | FUN_00628da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e0cd` | FUN_0062e0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6859f3` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a3e` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b694` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b8dc` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dc6d` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e561` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60edc2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609a6d` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6254dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a416` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a467` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fde3a` | FUN_005fde30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bf40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626ff7` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c1fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c34a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cd07` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d3cc` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d446` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dfbe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69263d` | FUN_00692610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cb26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668a1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ddf1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e7d9` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7330a2` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743a4b` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
