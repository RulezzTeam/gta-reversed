# Function: `_atexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821d1e` |
| **Signature** | `int _atexit(_func_4879 * param_1)` |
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
 _atexit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | _func_4879 * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x821d1e\n0x821d2f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821d1e | 0x821d2f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _func_4879 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821ce6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _atexit["_atexit"]
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> _atexit
    FUN_0067de15_caller["FUN_0067de15"]
    FUN_0067de15_caller --> _atexit
    FUN_006b3f70_caller["FUN_006b3f70"]
    FUN_006b3f70_caller --> _atexit
    FUN_008212ed_caller["FUN_008212ed"]
    FUN_008212ed_caller --> _atexit
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> _atexit
    FUN_00823b76_caller["FUN_00823b76"]
    FUN_00823b76_caller --> _atexit
    FUN_01564c40_caller["FUN_01564c40"]
    FUN_01564c40_caller --> _atexit
    __onexit_callee["__onexit"]
    _atexit -->|"call"| __onexit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_006b3f70` | `—` | `0x6b3f70` |
| `FUN_008212ed` | `—` | `0x8212ed` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_00823b76` | `—` | `0x823b76` |
| `FUN_01564c40` | `—` | `0x1564c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__onexit` | `—` | `0x821ce6` | `0x821d22` | No | No |  |

## Reference Graph

**Incoming:** 148 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821329` | FUN_008212ed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41860c` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418636` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564c98` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41797c` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823bb1` | FUN_00823b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67de42` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3fbe` | FUN_006b3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84947f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8494ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8494cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8494ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84950f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84952f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84954f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84956f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84958f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8495af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8495cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8495ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84960f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849cfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849eb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84a22f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84a54f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84a76d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84a7a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84a7d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84b5df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84b65f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ba4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ba7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bbff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bc1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bc3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bc5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bc7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bc9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bcbf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bcdf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bcff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bff0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84c1a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84c27f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84c29f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84c4f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84c50f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84c9bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84cc35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84cd2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84cd65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d4df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d4ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d5df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d6f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d70f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d72f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d745` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d790` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84de7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e01f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e0f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e105` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e210` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e2f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e30f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e6e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e7ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e9a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e9d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ea00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ea30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ea45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ea55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ee4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f0bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f0ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f1dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f1ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f2ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f30f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f340` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f370` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f74f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84fa8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84fdcf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84fe2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84fe4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84fe65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85004f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8508db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x850933` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x850960` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85098d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x850cfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x850f55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x850f65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85127f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85129f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8512bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8512df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8512ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85131f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x851350` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8514ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8516a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x851a7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x851b5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x851fff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8520fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85212d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852855` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85287f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852a1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852a3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852a5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852a7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852f1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853175` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853254` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853274` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853294` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85346f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85388f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853ddd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853dff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853e40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853f1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8545cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854600` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85498f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854b7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854c75` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854c85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854d70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854da5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854db5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854ddd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854e0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854efd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855330` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855440` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85551f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8559ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855c4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855d3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855e2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855fc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
