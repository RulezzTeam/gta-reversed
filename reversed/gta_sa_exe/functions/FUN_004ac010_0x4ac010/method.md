# Function: `FUN_004ac010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac010` |
| **Signature** | `undefined FUN_004ac010(void)` |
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
    BB0["Block 0\n0x4ac010\n0x4ac016"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac010 | 0x4ac016 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac010["FUN_004ac010"]
    FUN_00609080_caller["FUN_00609080"]
    FUN_00609080_caller --> FUN_004ac010
    Unwind_008442d0_caller["Unwind@008442d0"]
    Unwind_008442d0_caller --> FUN_004ac010
    FUN_006754d0_caller["FUN_006754d0"]
    FUN_006754d0_caller --> FUN_004ac010
    Unwind_0083a0b0_caller["Unwind@0083a0b0"]
    Unwind_0083a0b0_caller --> FUN_004ac010
    Unwind_0083a110_caller["Unwind@0083a110"]
    Unwind_0083a110_caller --> FUN_004ac010
    Unwind_00839dc0_caller["Unwind@00839dc0"]
    Unwind_00839dc0_caller --> FUN_004ac010
    Unwind_00839b60_caller["Unwind@00839b60"]
    Unwind_00839b60_caller --> FUN_004ac010
    Unwind_00839ea0_caller["Unwind@00839ea0"]
    Unwind_00839ea0_caller --> FUN_004ac010
    Unwind_00844310_caller["Unwind@00844310"]
    Unwind_00844310_caller --> FUN_004ac010
    Unwind_00839a40_caller["Unwind@00839a40"]
    Unwind_00839a40_caller --> FUN_004ac010
    Unwind_0083a1d0_caller["Unwind@0083a1d0"]
    Unwind_0083a1d0_caller --> FUN_004ac010
    Unwind_00839e00_caller["Unwind@00839e00"]
    Unwind_00839e00_caller --> FUN_004ac010
    Unwind_00839a00_caller["Unwind@00839a00"]
    Unwind_00839a00_caller --> FUN_004ac010
    Unwind_0083a0d0_caller["Unwind@0083a0d0"]
    Unwind_0083a0d0_caller --> FUN_004ac010
    Unwind_0083ebb0_caller["Unwind@0083ebb0"]
    Unwind_0083ebb0_caller --> FUN_004ac010
    FUN_0063a1d0_caller["FUN_0063a1d0"]
    FUN_0063a1d0_caller --> FUN_004ac010
    Unwind_0083a010_caller["Unwind@0083a010"]
    Unwind_0083a010_caller --> FUN_004ac010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00609080` | `—` | `0x609080` |
| `Unwind@008442d0` | `—` | `0x8442d0` |
| `FUN_006754d0` | `—` | `0x6754d0` |
| `Unwind@0083a0b0` | `—` | `0x83a0b0` |
| `Unwind@0083a110` | `—` | `0x83a110` |
| `Unwind@00839dc0` | `—` | `0x839dc0` |
| `Unwind@00839b60` | `—` | `0x839b60` |
| `Unwind@00839ea0` | `—` | `0x839ea0` |
| `Unwind@00844310` | `—` | `0x844310` |
| `Unwind@00839a40` | `—` | `0x839a40` |
| `Unwind@0083a1d0` | `—` | `0x83a1d0` |
| `Unwind@00839e00` | `—` | `0x839e00` |
| `Unwind@00839a00` | `—` | `0x839a00` |
| `Unwind@0083a0d0` | `—` | `0x83a0d0` |
| `Unwind@0083ebb0` | `—` | `0x83ebb0` |
| `FUN_0063a1d0` | `—` | `0x63a1d0` |
| `Unwind@0083a010` | `—` | `0x83a010` |
| `Unwind@0083a1b0` | `—` | `0x83a1b0` |
| `FUN_0065dcf0` | `—` | `0x65dcf0` |
| `Unwind@0083a030` | `—` | `0x83a030` |
| `FUN_005ff760` | `—` | `0x5ff760` |
| `Unwind@00839a60` | `—` | `0x839a60` |
| `Unwind@008399c0` | `—` | `0x8399c0` |
| `Unwind@00839e20` | `—` | `0x839e20` |
| `Unwind@0083a330` | `—` | `0x83a330` |
| `Unwind@00839e80` | `—` | `0x839e80` |
| `Unwind@00844290` | `—` | `0x844290` |
| `FUN_00607e30` | `—` | `0x607e30` |
| `Unwind@00839d20` | `—` | `0x839d20` |
| `Unwind@00839980` | `—` | `0x839980` |
| `Unwind@0083de10` | `—` | `0x83de10` |
| `FUN_005f6200` | `—` | `0x5f6200` |
| `Unwind@0083eb70` | `—` | `0x83eb70` |
| `Unwind@0083eb30` | `—` | `0x83eb30` |
| `Unwind@00839d80` | `—` | `0x839d80` |
| `Unwind@0083a050` | `—` | `0x83a050` |
| `Unwind@008442f0` | `—` | `0x8442f0` |
| `Unwind@008399a0` | `—` | `0x8399a0` |
| `Unwind@0083de30` | `—` | `0x83de30` |
| `Unwind@00839b40` | `—` | `0x839b40` |
| `Unwind@0083a0f0` | `—` | `0x83a0f0` |
| `Unwind@00839f40` | `—` | `0x839f40` |
| `FUN_0065dc10` | `—` | `0x65dc10` |
| `Unwind@0083a230` | `—` | `0x83a230` |
| `FUN_00609147` | `—` | `0x609147` |
| `Unwind@0083a250` | `—` | `0x83a250` |
| `Unwind@00839da0` | `—` | `0x839da0` |
| `Unwind@008399e0` | `—` | `0x8399e0` |
| `Unwind@00839de0` | `—` | `0x839de0` |
| `Unwind@0083eb90` | `—` | `0x83eb90` |
| `Unwind@00839d00` | `—` | `0x839d00` |
| `Unwind@00839c80` | `—` | `0x839c80` |
| `Unwind@00839f60` | `—` | `0x839f60` |
| `Unwind@00839a20` | `—` | `0x839a20` |
| `Unwind@00839ca0` | `—` | `0x839ca0` |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f6245` | FUN_005f6200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff860` | thunk_FUN_004ac010 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x609185` | FUN_00609147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dd35` | FUN_0065dcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674ed6` | FUN_00674ed6 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x839983` | Unwind@00839980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8399a3` | Unwind@008399a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8399c3` | Unwind@008399c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8399e3` | Unwind@008399e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a03` | Unwind@00839a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a23` | Unwind@00839a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a43` | Unwind@00839a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a63` | Unwind@00839a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b43` | Unwind@00839b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b63` | Unwind@00839b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c83` | Unwind@00839c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ca3` | Unwind@00839ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d03` | Unwind@00839d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d23` | Unwind@00839d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d83` | Unwind@00839d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839da3` | Unwind@00839da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839dc3` | Unwind@00839dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839de3` | Unwind@00839de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e03` | Unwind@00839e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e23` | Unwind@00839e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e83` | Unwind@00839e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ea3` | Unwind@00839ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f43` | Unwind@00839f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f63` | Unwind@00839f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a013` | Unwind@0083a010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a033` | Unwind@0083a030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a053` | Unwind@0083a050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a0b3` | Unwind@0083a0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a0d3` | Unwind@0083a0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a0f3` | Unwind@0083a0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a113` | Unwind@0083a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a1b3` | Unwind@0083a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a1d3` | Unwind@0083a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a233` | Unwind@0083a230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a253` | Unwind@0083a250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a333` | Unwind@0083a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83de13` | Unwind@0083de10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83de33` | Unwind@0083de30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff766` | FUN_005ff760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83eb33` | Unwind@0083eb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83eb73` | Unwind@0083eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83eb93` | Unwind@0083eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ebb3` | Unwind@0083ebb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844293` | Unwind@00844290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8442d3` | Unwind@008442d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8442f3` | Unwind@008442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844313` | Unwind@00844310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607feb` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60810f` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6090c5` | FUN_00609080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dc55` | FUN_0065dc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67563d` | FUN_006754d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a1d6` | FUN_0063a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85ab38` | — | FUN_004ac010 | — | DATA | Yes | Yes |
