# Function: `___CxxFrameHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8215a0` |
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
    BB0["Block 0\n0x8215a0\n0x8215d5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8215a0 | 0x8215d5 | 0 | 0 |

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
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8279f0, 8) |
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
| `___InternalCxxFrameHandler` | `—` | `0x8279f0` | `0x8215c1` | No | No |  |

## Reference Graph

**Incoming:** 1711 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83718b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8371ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8371bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8371dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8371fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83727e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837380` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8373a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837423` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837445` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8374a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837525` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8375f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837610` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8376e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837700` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83773d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83776b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83777d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83780b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83791d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837998` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8379e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837a16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837a58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837a8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837b70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837b8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c0c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837cb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837cde` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837d00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837d1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837da0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837e00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837e20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837e48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837e68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837ff0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838093` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8380b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8380f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838240` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8384bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8384e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838500` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838520` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838540` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83855d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83857d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8385a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8385e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838600` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838620` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838640` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838a70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838a90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ab8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ad8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838bb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838c53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838c97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838d82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838da0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838dc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838de0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838e49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838e60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838e80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ea0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ec8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ee8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838fa8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838fc8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838fe8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839008` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839028` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839048` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839068` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839088` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8390a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8390c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8390dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8390fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839128` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839148` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839168` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83917d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8391a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8391c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8391e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839208` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839228` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83923d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839268` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839288` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8392a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8392bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8392dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8392fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83931d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83933d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83935d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83937d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83939d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8393bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8393dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8393fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83941d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83943d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83945d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83947d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83949d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8394bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8394dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8394fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83951d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83953d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83955d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83957d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83959d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8395bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8395dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8395fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83961d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83963d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83965d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83967d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83969d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839843` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839873` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839890` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8398b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8398d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8398f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839910` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839938` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83994d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83996d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83998d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8399ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8399cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8399ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839aad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839acd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839aed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839bad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839bcd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839bed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839cad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ccd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ced` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839dad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839dcd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ded` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ead` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ecd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839eed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839fcd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a01d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a03d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
