# Function: `FUN_0113da70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113da70` |
| **Signature** | `undefined FUN_0113da70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x113da70\n0x113daf0"]
    BB1["Block 1\n0x113daf6\n0x113db79"]
    BB2["Block 2\n0x113db7e\n0x113db8e"]
    BB3["Block 3\n0x113db94\n0x113dc23"]
    BB4["Block 4\n0x113dc28\n0x113dc40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113da70 | 0x113daf0 | 0 | 2 |
| 1 | 0x113daf6 | 0x113db79 | 1 | 1 |
| 2 | 0x113db7e | 0x113db8e | 2 | 2 |
| 3 | 0x113db94 | 0x113dc23 | 1 | 1 |
| 4 | 0x113dc28 | 0x113dc40 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `pcStack_110` | local | 28 |
| `pcStack_114` | local | 28 |
| `pcStack_11c` | local | 29 |
| `pcStack_120` | local | 27 |
| `puStack_c` | local | 28 |
| `pvStack_10` | local | 28 |
| `uStack_100` | local | 26 |
| `uStack_104` | local | 26 |
| `uStack_108` | local | 24 |
| `uStack_10c` | local | 23 |
| `uStack_118` | local | 29 |
| `uStack_124` | local | 26 |
| `uStack_128` | local | 36 |
| `uStack_12c` | local | 27 |
| `uStack_130` | local | 32 |
| `uStack_134` | local | 29 |
| `uStack_8` | local | 32 |
| `uStack_f0` | local | 26 |
| `uStack_f4` | local | 26 |
| `uStack_f8` | local | 24 |
| `uStack_fc` | local | 23 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12a5190, 8) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0xe3bf80, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12a5190, 8) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0xe3bf80, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0x113dc50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113da70["FUN_0113da70"]
    FUN_0113da00_caller["FUN_0113da00"]
    FUN_0113da00_caller --> FUN_0113da70
    None_callee[""]
    FUN_0113da70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0113da70 --->|"indirect"| None_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_0113da70 -->|"call"| FUN_00e3bd50_callee
    None_callee[""]
    FUN_0113da70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0113da70 --->|"indirect"| None_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_0113da70 -->|"call"| FUN_00e3bd50_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113da70 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113da70 -->|"call"| FUN_012431c0_callee
    FUN_012a5190_callee["FUN_012a5190"]
    FUN_0113da70 -->|"call"| FUN_012a5190_callee
    FUN_00e3be40_callee["FUN_00e3be40"]
    FUN_0113da70 -->|"call"| FUN_00e3be40_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113da70 -->|"call"| FUN_012431c0_callee
    FUN_00e3be40_callee["FUN_00e3be40"]
    FUN_0113da70 -->|"call"| FUN_00e3be40_callee
    FUN_00e3bf80_callee["FUN_00e3bf80"]
    FUN_0113da70 -->|"call"| FUN_00e3bf80_callee
    FUN_00e3ab50_callee["FUN_00e3ab50"]
    FUN_0113da70 -->|"call"| FUN_00e3ab50_callee
    FUN_00e3ab50_callee["FUN_00e3ab50"]
    FUN_0113da70 -->|"call"| FUN_00e3ab50_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113da70 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113da70 -->|"call"| FUN_012431c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113da00` | `—` | `0x113da00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x113da9e` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x113daa5` | Yes | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x113dab5` | No | No |  |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x113dac4` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x113dacb` | Yes | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x113dadb` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113dae9` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113db03` | No | No |  |
| `FUN_012a5190` | `—` | `0x12a5190` | `0x113db09` | No | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113db12` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113db36` | No | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113db44` | No | No |  |
| `FUN_00e3bf80` | `—` | `0xe3bf80` | `0x113db5c` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113db6a` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113db79` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113db87` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113dba1` | No | No |  |
| `FUN_012a5190` | `—` | `0x12a5190` | `0x113dba7` | No | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113dbb3` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113dbd7` | No | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113dbe5` | No | No |  |
| `FUN_00e3bf80` | `—` | `0xe3bf80` | `0x113dc00` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113dc11` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113dc23` | No | No |  |
| `FUN_0113dc50` | `—` | `0x113dc50` | `0x113dc2e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113da50` | FUN_0113da00 | — | UNCONDITIONAL_CALL | Yes | Yes |
