# Function: `___CxxFrameHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b9b8` |
| **Signature** | `undefined ___CxxFrameHandler(void)` |
| **Return Type** | `undefined` |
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
 ___CxxFrameHandler

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x115b9b8\n0x115b9ed"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b9b8 | 0x115b9ed | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115fa31, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___CxxFrameHandler["___CxxFrameHandler"]
    ___InternalCxxFrameHandler_callee["___InternalCxxFrameHandler"]
    ___CxxFrameHandler -->|"call"| ___InternalCxxFrameHandler_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___InternalCxxFrameHandler` | `—` | `0x115fa31` | `0x115b9d9` | No | No |  |

## Reference Graph

**Incoming:** 138 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12adc8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adcad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adccd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adcf6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12add05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12add15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6ad1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6ae6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6afb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6b22` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6b37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6b4c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6b61` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6b88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6b9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6bb2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6bd9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6bee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6bf8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6c0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6c54` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12b6c5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c0320` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c034b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c0eb3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c0ed8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c0ef3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c0f0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c0f35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c0f4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c0feb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c101f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1050` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c14fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1526` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c155f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1580` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c15ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c15c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c15eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c160b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c163f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c165d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1680` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c169d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c16b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c16cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1706` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1728` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c173d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c175d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1797` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1838` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1876` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c188d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c18b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c18c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c18dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c18f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1905` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1933` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1958` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1970` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1990` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c19ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1a2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1a58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1a65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1a86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1a9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1ac3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1ae3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1b0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1b1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1b3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1b55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1b65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1b86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1ba0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1bc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1bd5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1be5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1c06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1c20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1c61` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1c8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1c9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1cbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1cfc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1d20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1d5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1d7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1d9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1db5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c1dc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c84fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c8510` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c857d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e6550` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e656d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e65a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e65c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e65eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e6616` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e6635` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e664d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e667b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e66a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e66cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e66d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e66f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e670d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e672d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e6745` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e675d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e6786` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9a20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9a40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9a5d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9a75` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9a8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9ab0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9ae1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9b16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9b2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9b4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9b70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9b85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9b9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9bb5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9bc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9bd5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9be5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9bf5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9c05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9c15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9c25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9c35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
