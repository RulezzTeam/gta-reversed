# Function: `_sprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115affb` |
| **Signature** | `int _sprintf(char * _Dest, char * _Format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _sprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Format | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x115affb\n0x115b031"]
    BB1["Block 1\n0x115b033\n0x115b036"]
    BB2["Block 2\n0x115b040\n0x115b04c"]
    BB3["Block 3\n0x115b038\n0x115b03e"]
    BB4["Block 4\n0x115b04d\n0x115b052"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115affb | 0x115b031 | 0 | 2 |
| 1 | 0x115b033 | 0x115b036 | 1 | 2 |
| 2 | 0x115b040 | 0x115b04c | 1 | 1 |
| 3 | 0x115b038 | 0x115b03e | 1 | 1 |
| 4 | 0x115b04d | 0x115b052 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `FStack_24` | local | 4 |
| `_Dest` | param | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | char * |
| parameter | _Format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115de75, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x115dcd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _sprintf["_sprintf"]
    FUN_0114cdc0_caller["FUN_0114cdc0"]
    FUN_0114cdc0_caller --> _sprintf
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> _sprintf
    FUN_01135e70_caller["FUN_01135e70"]
    FUN_01135e70_caller --> _sprintf
    FUN_00cc36e0_caller["FUN_00cc36e0"]
    FUN_00cc36e0_caller --> _sprintf
    FUN_00cc06d0_caller["FUN_00cc06d0"]
    FUN_00cc06d0_caller --> _sprintf
    FUN_00cc2f10_caller["FUN_00cc2f10"]
    FUN_00cc2f10_caller --> _sprintf
    FUN_00cc3190_caller["FUN_00cc3190"]
    FUN_00cc3190_caller --> _sprintf
    FUN_01135460_caller["FUN_01135460"]
    FUN_01135460_caller --> _sprintf
    FUN_01137710_caller["FUN_01137710"]
    FUN_01137710_caller --> _sprintf
    FUN_012a46e0_caller["FUN_012a46e0"]
    FUN_012a46e0_caller --> _sprintf
    FUN_01137c30_caller["FUN_01137c30"]
    FUN_01137c30_caller --> _sprintf
    FUN_011d20d0_caller["FUN_011d20d0"]
    FUN_011d20d0_caller --> _sprintf
    FUN_01096660_caller["FUN_01096660"]
    FUN_01096660_caller --> _sprintf
    FUN_01093950_caller["FUN_01093950"]
    FUN_01093950_caller --> _sprintf
    FUN_012a6760_caller["FUN_012a6760"]
    FUN_012a6760_caller --> _sprintf
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> _sprintf
    FUN_01135b20_caller["FUN_01135b20"]
    FUN_01135b20_caller --> _sprintf
    __output_callee["__output"]
    _sprintf -->|"call"| __output_callee
    __flsbuf_callee["__flsbuf"]
    _sprintf -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cdc0` | `—` | `0x114cdc0` |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_01135e70` | `—` | `0x1135e70` |
| `FUN_00cc36e0` | `—` | `0xcc36e0` |
| `FUN_00cc06d0` | `—` | `0xcc06d0` |
| `FUN_00cc2f10` | `—` | `0xcc2f10` |
| `FUN_00cc3190` | `—` | `0xcc3190` |
| `FUN_01135460` | `—` | `0x1135460` |
| `FUN_01137710` | `—` | `0x1137710` |
| `FUN_012a46e0` | `—` | `0x12a46e0` |
| `FUN_01137c30` | `—` | `0x1137c30` |
| `FUN_011d20d0` | `—` | `0x11d20d0` |
| `FUN_01096660` | `—` | `0x1096660` |
| `FUN_01093950` | `—` | `0x1093950` |
| `FUN_012a6760` | `—` | `0x12a6760` |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_01135b20` | `—` | `0x1135b20` |
| `FUN_01088f40` | `—` | `0x1088f40` |
| `FUN_011331d0` | `—` | `0x11331d0` |
| `FUN_01136820` | `—` | `0x1136820` |
| `FUN_01137d70` | `—` | `0x1137d70` |
| `FUN_01088ee0` | `—` | `0x1088ee0` |
| `FUN_01095290` | `—` | `0x1095290` |
| `FUN_01136a90` | `—` | `0x1136a90` |
| `FUN_00cbf530` | `—` | `0xcbf530` |
| `FUN_010944f0` | `—` | `0x10944f0` |
| `FUN_0116b070` | `—` | `0x116b070` |
| `FUN_011d3420` | `—` | `0x11d3420` |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |
| `FUN_011353c0` | `—` | `0x11353c0` |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_011d23b0` | `—` | `0x11d23b0` |
| `FUN_00cbecc0` | `—` | `0xcbecc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__output` | `—` | `0x115de75` | `0x115b025` | No | No |  |
| `__flsbuf` | `—` | `0x115dcd1` | `0x115b046` | No | No |  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0721` | FUN_00cc06d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137eb6` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbedd7` | FUN_00cbecc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf647` | FUN_00cbf530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0024` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3148` | FUN_00cc2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc31cd` | FUN_00cc3190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc323b` | FUN_00cc3190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc328f` | FUN_00cc3190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc36f8` | FUN_00cc36e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc375a` | FUN_00cc36e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168f48` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4729` | FUN_012a46e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113549e` | FUN_01135460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b138` | FUN_0116b070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10883b0` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088ef9` | FUN_01088ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088ff9` | FUN_01088f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11353fe` | FUN_011353c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135ecd` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135fae` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135feb` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113608c` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113613e` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11361f0` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11362a2` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136354` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136406` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11364b8` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113656a` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113661c` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11366ce` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136780` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10939d9` | FUN_01093950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094510` | FUN_010944f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10952cf` | FUN_01095290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096767` | FUN_01096660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11335e3` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133645` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135ba3` | FUN_01135b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135bc4` | FUN_01135b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136861` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136935` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136af9` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136d55` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136e7e` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11371e7` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137380` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137554` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11377a8` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137851` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137c5e` | FUN_01137c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114ce6f` | FUN_0114cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d214a` | FUN_011d20d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d25b6` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d349a` | FUN_011d3420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a67a5` | FUN_012a6760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a67ce` | FUN_012a6760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a67ea` | FUN_012a6760 | — | UNCONDITIONAL_CALL | Yes | Yes |
