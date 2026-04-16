# Function: `FUN_00563280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563280` |
| **Signature** | `undefined FUN_00563280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x563280\n0x563293"]
    BB1["Block 1\n0x563295\n0x563297"]
    BB2["Block 2\n0x5632a1\n0x5632a2"]
    BB3["Block 3\n0x563299\n0x56329c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563280 | 0x563293 | 0 | 2 |
| 1 | 0x563295 | 0x563297 | 1 | 2 |
| 2 | 0x5632a1 | 0x5632a2 | 2 | 0 |
| 3 | 0x563299 | 0x56329c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00563280["FUN_00563280"]
    FUN_00454cf0_caller["FUN_00454cf0"]
    FUN_00454cf0_caller --> FUN_00563280
    FUN_005915d0_caller["FUN_005915d0"]
    FUN_005915d0_caller --> FUN_00563280
    FUN_005a18b0_caller["FUN_005a18b0"]
    FUN_005a18b0_caller --> FUN_00563280
    FUN_00456e60_caller["FUN_00456e60"]
    FUN_00456e60_caller --> FUN_00563280
    FUN_006f7900_caller["FUN_006f7900"]
    FUN_006f7900_caller --> FUN_00563280
    FUN_0156d9f0_caller["FUN_0156d9f0"]
    FUN_0156d9f0_caller --> FUN_00563280
    FUN_00455470_caller["FUN_00455470"]
    FUN_00455470_caller --> FUN_00563280
    FUN_005a82c0_caller["FUN_005a82c0"]
    FUN_005a82c0_caller --> FUN_00563280
    FUN_006f5dc0_caller["FUN_006f5dc0"]
    FUN_006f5dc0_caller --> FUN_00563280
    FUN_006f6a20_caller["FUN_006f6a20"]
    FUN_006f6a20_caller --> FUN_00563280
    FUN_005d4fd0_caller["FUN_005d4fd0"]
    FUN_005d4fd0_caller --> FUN_00563280
    FUN_005a1840_caller["FUN_005a1840"]
    FUN_005a1840_caller --> FUN_00563280
    FUN_004322b0_caller["FUN_004322b0"]
    FUN_004322b0_caller --> FUN_00563280
    FUN_00456f20_caller["FUN_00456f20"]
    FUN_00456f20_caller --> FUN_00563280
    FUN_00616300_caller["FUN_00616300"]
    FUN_00616300_caller --> FUN_00563280
    FUN_00486b00_caller["FUN_00486b00"]
    FUN_00486b00_caller --> FUN_00563280
    FUN_00614670_caller["FUN_00614670"]
    FUN_00614670_caller --> FUN_00563280
    None_callee[""]
    FUN_00563280 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_00563280 -->|"call"| FUN_00542860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00454cf0` | `—` | `0x454cf0` |
| `FUN_005915d0` | `—` | `0x5915d0` |
| `FUN_005a18b0` | `—` | `0x5a18b0` |
| `FUN_00456e60` | `—` | `0x456e60` |
| `FUN_006f7900` | `—` | `0x6f7900` |
| `FUN_0156d9f0` | `—` | `0x156d9f0` |
| `FUN_00455470` | `—` | `0x455470` |
| `FUN_005a82c0` | `—` | `0x5a82c0` |
| `FUN_006f5dc0` | `—` | `0x6f5dc0` |
| `FUN_006f6a20` | `—` | `0x6f6a20` |
| `FUN_005d4fd0` | `—` | `0x5d4fd0` |
| `FUN_005a1840` | `—` | `0x5a1840` |
| `FUN_004322b0` | `—` | `0x4322b0` |
| `FUN_00456f20` | `—` | `0x456f20` |
| `FUN_00616300` | `—` | `0x616300` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_00614670` | `—` | `0x614670` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_00456de0` | `—` | `0x456de0` |
| `FUN_00456a70` | `—` | `0x456a70` |
| `FUN_005a1980` | `—` | `0x5a1980` |
| `FUN_006f7550` | `—` | `0x6f7550` |
| `FUN_005a3f70` | `—` | `0x5a3f70` |
| `FUN_006ccc50` | `—` | `0x6ccc50` |
| `FUN_0045d390` | `—` | `0x45d390` |
| `FUN_006094a0` | `—` | `0x6094a0` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_005e4110` | `—` | `0x5e4110` |
| `FUN_00739860` | `—` | `0x739860` |
| `FUN_005a3270` | `—` | `0x5a3270` |
| `FUN_0061aeb0` | `—` | `0x61aeb0` |
| `FUN_00614580` | `—` | `0x614580` |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_00615dc0` | `—` | `0x615dc0` |
| `FUN_0044c8c0` | `—` | `0x44c8c0` |
| `FUN_0045ecd0` | `—` | `0x45ecd0` |
| `FUN_006f20e0` | `—` | `0x6f20e0` |
| `FUN_005e8627` | `—` | `0x5e8627` |
| `FUN_006bcfc0` | `—` | `0x6bcfc0` |
| `FUN_006f6aa0` | `—` | `0x6f6aa0` |
| `FUN_00566610` | `—` | `0x566610` |
| `FUN_005a1910` | `—` | `0x5a1910` |
| `FUN_00739a40` | `—` | `0x739a40` |
| `FUN_006e40e0` | `—` | `0x6e40e0` |
| `FUN_00609520` | `—` | `0x609520` |
| `FUN_00717860` | `—` | `0x717860` |
| `FUN_00449a50` | `—` | `0x449a50` |
| `FUN_006e3fd0` | `—` | `0x6e3fd0` |
| `FUN_004413c5` | `—` | `0x4413c5` |
| `FUN_00610f20` | `—` | `0x610f20` |
| `FUN_006e3e60` | `—` | `0x6e3e60` |
| `FUN_00461020` | `—` | `0x461020` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_005a17b0` | `—` | `0x5a17b0` |
| `FUN_00458de0` | `—` | `0x458de0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_00449900` | `—` | `0x449900` |
| `FUN_00404b20` | `—` | `0x404b20` |
| `FUN_006f7190` | `—` | `0x6f7190` |
| `FUN_006c79a0` | `—` | `0x6c79a0` |
| `FUN_005e0360` | `—` | `0x5e0360` |
| `FUN_00449690` | `—` | `0x449690` |
| `FUN_006a9ca0` | `—` | `0x6a9ca0` |
| `FUN_0045ca76` | `—` | `0x45ca76` |
| `FUN_007399b9` | `—` | `0x7399b9` |
| `FUN_006122c0` | `—` | `0x6122c0` |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_006d2250` | `—` | `0x6d2250` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_00556780` | `—` | `0x556780` |
| `FUN_007388f0` | `—` | `0x7388f0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_005e00f0` | `—` | `0x5e00f0` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_006e4f10` | `—` | `0x6e4f10` |
| `FUN_004556ca` | `—` | `0x4556ca` |
| `FUN_00546db0` | `—` | `0x546db0` |
| `FUN_00550080` | `—` | `0x550080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x563289` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x56329c` | No | No |  |

## Reference Graph

**Incoming:** 101 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x717897` | FUN_00717860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404b90` | FUN_00404b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404bed` | FUN_00404b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404c3e` | FUN_00404b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e86af` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5567ce` | FUN_00556780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed11` | FUN_0045ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed69` | FUN_0045ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486d3e` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c98c` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456ea0` | FUN_00456e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59163e` | FUN_005915d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4556f1` | FUN_004556ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a18ea` | FUN_005a18b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a194e` | FUN_005a1910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a32a2` | FUN_005a3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afe6e` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3fe2` | FUN_005a3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610f26` | FUN_00610f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615ea6` | FUN_00615dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615f2d` | FUN_00615dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6146f8` | FUN_00614670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6145a4` | FUN_00614580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1890` | FUN_005a1840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a82fc` | FUN_005a82c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3ffd` | FUN_006e3fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4120` | FUN_006e40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739a17` | FUN_007399b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5112` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156da41` | FUN_0156d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e03dc` | FUN_005e0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449729` | FUN_00449690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4499f3` | FUN_00449900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4571ad` | FUN_00456f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5500c5` | FUN_00550080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550127` | FUN_00550080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739ad0` | FUN_00739a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c29` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593794` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612305` | FUN_006122c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454cfb` | FUN_00454cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d3c9` | FUN_0045d390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d3fe` | FUN_0045d390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ccb5` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ef2e` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1a51` | FUN_005a1980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4610cc` | FUN_00461020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54447c` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455488` | FUN_00455470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a17b4` | FUN_005a17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e011c` | FUN_005e00f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409e43` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4148` | FUN_005e4110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aee3` | FUN_0061aeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61af07` | FUN_0061aeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9ca4` | FUN_006a9ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcfc4` | FUN_006bcfc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3e7d` | FUN_006e3e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f20e4` | FUN_006f20e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7194` | FUN_006f7190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7845` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499d90` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a45a` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5dd7` | FUN_006f5dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6a7b` | FUN_006f6a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6b31` | FUN_006f6aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6094fc` | FUN_006094a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4251e6` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425221` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42541e` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cccb2` | FUN_006ccc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dc77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dcee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5667b0` | FUN_00566610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456e1e` | FUN_00456de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4698e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470dc7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a36e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73997a` | FUN_00739860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ec2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546e2c` | FUN_00546db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609534` | FUN_00609520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449b43` | FUN_00449a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d22d7` | FUN_006d2250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ff78` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ffcb` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4323f9` | FUN_004322b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449e2a` | FUN_0044c8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449ce0` | FUN_0044c8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e8a` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616404` | FUN_00616300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7b9a` | FUN_006c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e51b4` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4e8b` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7aca` | FUN_006f7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738aff` | FUN_007388f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4413ca` | FUN_004413c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442319` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45beff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
